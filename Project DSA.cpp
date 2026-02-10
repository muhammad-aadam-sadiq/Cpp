#include <iostream>
#include <fstream>
#include <string>
#include <queue>
#include <unordered_map>
#include <vector>

using namespace std;

// Node structure for the Huffman tree
struct Node
{
    char ch;
    int freq;
    Node *left, *right;

    Node(char character, int frequency) : ch(character), freq(frequency), left(NULL), right(NULL) {}
};

// Comparator for the priority queue
struct Compare
{
    bool operator()(Node *left, Node *right)
    {
        return left->freq > right->freq; // Min-heap based on frequency
    }
};

// Function to generate Huffman codes
void generateCodes(Node *root, const string &str, unordered_map<char, string> &huffmanCodes)
{
    if (!root) return;

    // If this is a leaf node, store the character and its code
    if (!root->left && !root->right)
    {
        huffmanCodes[root->ch] = str;
    }

    generateCodes(root->left, str + "0", huffmanCodes);
    generateCodes(root->right, str + "1", huffmanCodes);
}

// Function to compress the text using Huffman coding
string compress(const string &text, unordered_map<char, string> &huffmanCodes)
{
    // Count frequency of each character
    unordered_map<char, int> frequency;

    for (char ch : text)
    {
        frequency[ch]++;
    }

    // Create a priority queue to build the Huffman tree
    priority_queue<Node*, vector<Node*>, Compare> minHeap;

    // Create a leaf node for each character and add it to the priority queue
    for (const auto &pair : frequency)
    {
        minHeap.push(new Node(pair.first, pair.second));
    }

    // Build the Huffman tree
    while (minHeap.size() > 1)
    {
        Node *left = minHeap.top(); minHeap.pop();
        Node *right = minHeap.top(); minHeap.pop();

        Node *newNode = new Node('\0', left->freq + right->freq);
        
        newNode->left = left;
        newNode->right = right;

        minHeap.push(newNode);
    }

    // Generate Huffman codes
    generateCodes(minHeap.top(), "", huffmanCodes);

    // Compress the text
    string compressedText;

    for (char ch : text)
    {
        compressedText += huffmanCodes[ch];
    }

    return compressedText;
}

// Function to read the file and return its contents
string readFile(const string &filePath)
{
    ifstream file(filePath);

    if (!file.is_open())
    {
        cerr << "Error: Could not open the file at " << filePath << endl;
        
        return "";
    }

    string content((istreambuf_iterator<char>(file)), istreambuf_iterator<char>());
    
    file.close();

    return content;
}

// Function to write compressed data to a file
void writeCompressedFile(const string& compressedText, const string& outputFilePath)
{
    ofstream outFile(outputFilePath);

    if (!outFile.is_open())
    {
        cerr << "Error: Could not create the output file at " << outputFilePath << endl;
        
        return;
    }

    outFile << compressedText; // Write the compressed text to the file

    outFile.close();
    
    cout << "Compressed data saved to " << outputFilePath << endl;
}

// Function to build the Huffman tree from the codes
Node *buildHuffmanTree(const unordered_map<char, string> &huffmanCodes)
{
    Node *root = new Node('\0', 0);

    for (const auto &pair : huffmanCodes)
    {
        Node *current = root;

        for (char bit : pair.second)
        {
            if (bit == '0')
            {
                if (!current->left)
                {
                    current->left = new Node('\0', 0);
                }

                current = current->left;
            }
            else
            {
                if (!current->right)
                {
                    current->right = new Node('\0', 0);
                }
                
                current = current->right;
            }
        }

        current->ch = pair.first; // Assign character to leaf node
    }

    return root;
}

// Function to decompress the compressed text
string decompress(const string &compressedText, Node *root)
{
    string decompressedText;
    
    Node *current = root;

    for (char bit : compressedText)
    {
        if (bit == '0')
        {
            current = current-> left;
        }
        else
        {
            current = current->right;
        }

        // If we reach a leaf node, append the character to the decompressed text
        if (current->left == NULL && current->right == NULL)
        {
            decompressedText += current->ch;

            current = root; // Reset to the root for the next character
        }
    }

    return decompressedText;
}

// Function to write decompressed data to a file
void writeDecompressedFile(const string &decompressedText, const string &outputFilePath)
{
    ofstream outFile(outputFilePath);

    if (!outFile.is_open())
    {
        cerr << "Error: Could not create the output file at " << outputFilePath << endl;
        
        return;
    }

    outFile << decompressedText; // Write the decompressed text to the file
    
    outFile.close();
    
    cout << "Decompressed data saved to " << outputFilePath << endl;
}

int main()
{
    string filePath;

    // Prompt the user for the input file path for compression
    cout << "Enter the input file path for compression: ";
    getline(cin, filePath);

    // Read the file contents
    string text = readFile(filePath);
    
    if (text.empty())
    {
        return 1; // Exit if the file could not be read
    }

    // Compress the text using Huffman coding
    unordered_map<char, string> huffmanCodes;

    string compressedText = compress(text, huffmanCodes);

    // Output the compressed text
    cout << "Compressed text (in binary) : " << compressedText << endl;

    // Prompt the user for the output file path for compressed data
    string outputFilePath;
    
    cout << "Enter the output file path for compressed data : ";
    getline(cin, outputFilePath);

    // Write the compressed data to a file
    writeCompressedFile(compressedText, outputFilePath);

    // Prompt the user for the input file path for decompression
    cout << "Enter the input file path for decompression: ";
    getline(cin, filePath);

    // Read the compressed file contents
    string compressedFileContent = readFile(filePath);
    
    if (compressedFileContent.empty())
    {
        return 1; // Exit if the file could not be read
    }

    // Build the Huffman tree from the codes
    Node *root = buildHuffmanTree(huffmanCodes);

    // Decompress the compressed text
    string decompressedText = decompress(compressedFileContent, root);

    // Prompt the user for the output file path for decompressed data
    cout << "Enter the output file path for decompressed data : ";
    getline(cin, outputFilePath);

    // Write the decompressed data to a file
    writeDecompressedFile(decompressedText, outputFilePath);

    return 0;
}