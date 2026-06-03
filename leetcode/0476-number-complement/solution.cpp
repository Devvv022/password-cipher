class Solution {
public:
    int findComplement(int num) {
        string binary = "";
        
        // Convert to binary (manually)
        while (num > 0) {
            if (num % 2 == 0)
                binary = '0' + binary;
            else
                binary = '1' + binary;
            num /= 2;
        }
        
        // Flip bits
        for (int i = 0; i < binary.size(); i++) {
            if (binary[i] == '0')
                binary[i] = '1';
            else
                binary[i] = '0';
        }
        
        // Convert back to decimal
        int result = 0;
        for (int i = 0; i < binary.size(); i++) {
            result = result * 2 + (binary[i] - '0');
        }
        
        return result;
    }
};
