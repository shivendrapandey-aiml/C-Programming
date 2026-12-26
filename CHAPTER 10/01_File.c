// ==========================================
//          FILE I/O IN C - NOTES
// ==========================================

// 1. File I/O stands for File Input and Output.

// 2. It is used to store data permanently in files
//    and retrieve that data whenever required.

// 3. FILE *ptr;
//    Used to declare a file pointer.

// 4. fopen()
//    Used to open a file.

// 5. fclose()
//    Used to close an opened file.

// 6. File types:
//    a) Text files
//    b) Binary files

// 7. Opening modes:
//    r  = Read
//    w  = Write
//    a  = Append
//    r+ = Read and Write
//    w+ = Read and Write (overwrites old content)
//    a+ = Read and Append

// 8. fgetc() = Reads one character.
//    fputc() = Writes one character.

// 9. fgets() = Reads a string or line.
//    fputs() = Writes a string.

// 10. fprintf() = Writes formatted data.
//     fscanf() = Reads formatted data.

// 11. EOF = End Of File.
//     It indicates that no more data is available
//     to read from the file.

// 12. fread() = Reads binary data.
//     fwrite() = Writes binary data.

// 13. Always check whether fopen() returns NULL.

// 14. Always close an opened file using fclose().