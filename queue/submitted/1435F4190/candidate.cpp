// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F4190;
struct Object_1435F4190_1;
struct Object_1435F4190_2;
struct Object_1435F4190
{
    Object_1435F4190_1* p00;            // 0x00
};
struct Object_1435F4190_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x50];
    Object_1435F4190_2* p58;            // 0x58
};
struct Object_1435F4190_2
{
    char _unk0x00[0xB48];
    unsigned char nB48;                 // 0xB48
};

int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
void sub_00000001435F8A00(void*, void*);   // 0x00000001435F8A00

// 0x00000001435F4190
void sub_00000001435F4190(Object_1435F4190* pArg1)
{
    if (!pArg1->p00)
    {
        return;
    }
    sub_0000000140343AD0(&pArg1->p00->p58->nB48, 5);
    void* pLocal1 = pArg1->p00->p00;
    sub_00000001435F8A00(pLocal1, pArg1->p00);
    pArg1->p00 = 0;
}
