// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419C4A60;

unsigned long long length_14088B460(char const*);   // 0x000000014088B460
// iblis: differs a member of the C++ library whose name can't be written here
unsigned char sub_00000001419AE2E0(void*, void*, void*, Object_1419C4A60*, int, unsigned char);   // 0x00000001419AE2E0
int sub_00000001419B70E0(int, int);   // 0x00000001419B70E0

// 0x00000001419B1540
unsigned char sub_00000001419B1540(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = (char*)pArg1 + length_14088B460((char const*)pArg1);
    return sub_00000001419AE2E0(pArg1, pLocal1, 0, (Object_1419C4A60*)pArg2, sub_00000001419B70E0(nArg3, 16), 1);
}
