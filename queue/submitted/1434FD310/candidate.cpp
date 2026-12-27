// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001434F9730(void*, void*, void*, unsigned char);   // 0x00000001434F9730
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001434FD310
int sub_00000001434FD310(void* filename, int hashType, unsigned char preserveSeparators)
{
    int hashTypes = hashType;
    int results[1];
    sub_00000001434F9730(filename, &hashTypes, results, preserveSeparators);
    return results[0];
}
