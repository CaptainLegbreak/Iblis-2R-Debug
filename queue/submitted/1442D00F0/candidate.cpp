// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D00F0;
struct Object_1442D00F0
{
    long long _unk0x00[18];
};

void sub_00000001442CFF10(int*, unsigned char*, int, int, int, int, int, short*);   // 0x00000001442CFF10
void sub_00000001442D0790(unsigned char*, int*, int, int, int, int, short*);   // 0x00000001442D0790

// 0x00000001442D00F0
void sub_00000001442D00F0(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6)
{
    Object_1442D00F0 tLocal1;
    sub_00000001442D0790((unsigned char*)((char*)pArg1 - (unsigned long long)(unsigned int)(nArg3 << 1)), (int*)(&tLocal1), nArg3, 1, 9, 4, (short*)pArg5);
    sub_00000001442CFF10((int*)((char*)&tLocal1 + 32), (unsigned char*)pArg2, nArg4, 4, 4, 4, 4, (short*)pArg6);
}
