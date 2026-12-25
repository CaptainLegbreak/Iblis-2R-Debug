// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FBDDA0;
struct Object_143FBDDA0_1;
struct Object_143FBDDA0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_143FBDDA0_1
{
    long long _unk0x00[1];
};


// 0x0000000143FBDDA0
void sub_0000000143FBDDA0(Object_143FBDDA0* pArg1, void* pArg2, int nArg3)
{
    pArg1->p28 = pArg2;
    *(Object_143FBDDA0_1*)&pArg1->p18 = *(Object_143FBDDA0_1*)&pArg1->p28;
    pArg1->n20 = nArg3;
    pArg1->n10 = nArg3;
}
