// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442CFB20;
struct Object_1442CFB20_1;
struct Object_1442CFB20
{
    int _unk0x00[3];
};
struct Object_1442CFB20_1
{
    long long _unk0x00[252];
};

void sub_00000001442CFF10(int*, unsigned char*, int, int, int, int, int, short*);   // 0x00000001442CFF10
void sub_00000001442D0790(unsigned char*, int*, int, int, int, int, short*);   // 0x00000001442D0790

// 0x00000001442CFB20
void sub_00000001442CFB20(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    void* pLocal1 = (Object_1442CFB20*)(void*)"" + nArg3;
    void* pLocal2 = (Object_1442CFB20*)(void*)"" + nArg4;
    Object_1442CFB20_1 tLocal3;
    sub_00000001442D0790((unsigned char*)((char*)pArg1 - (long long)(nArg2 << 1)), (int*)(&tLocal3), nArg2, 1, 21, 16, (short*)pLocal1);
    sub_00000001442CFF10((int*)((char*)&tLocal3 + 128), (unsigned char*)pArg5, nArg6, 16, 16, 16, 16, (short*)pLocal2);
}
