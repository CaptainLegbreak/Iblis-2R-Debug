// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442CFDF0;
struct Object_1442CFDF0_1;
struct Object_1442CFDF0
{
    int _unk0x00[3];
};
struct Object_1442CFDF0_1
{
    long long _unk0x00[104];
};

void sub_00000001442CFF10(int*, unsigned char*, int, int, int, int, int, short*);   // 0x00000001442CFF10
void sub_00000001442D0790(unsigned char*, int*, int, int, int, int, short*);   // 0x00000001442D0790

extern Object_1442CFDF0 g_0000000148A2C490[];   // 0x0000000148A2C490
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001442CFDF0
void sub_00000001442CFDF0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    void* pLocal1 = g_0000000148A2C490 + nArg3;
    void* pLocal2 = g_0000000148A2C490 + nArg4;
    Object_1442CFDF0_1 tLocal3;
    sub_00000001442D0790((unsigned char*)((char*)pArg1 - (long long)(nArg2 << 1)), (int*)(&tLocal3), nArg2, 1, 13, 8, (short*)pLocal1);
    sub_00000001442CFF10((int*)((char*)&tLocal3 + 64), (unsigned char*)pArg5, nArg6, 8, 8, 8, 8, (short*)pLocal2);
}
