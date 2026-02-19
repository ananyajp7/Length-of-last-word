int lengthOfLastWord(char * s) {
    
    int length = 0;
    int i = 0;

    // Find length of string
    while(s[i] != '\0') {
        i++;
    }

    i--;  // Move to last character

    // Skip trailing spaces
    while(i >= 0 && s[i] == ' ') {
        i--;
    }

    // Count characters of last word
    while(i >= 0 && s[i] != ' ') {
        length++;
        i--;
    }

    return length;
}
