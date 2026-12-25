// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14306CFC0;
struct Object_14306CFC0_1;
struct Object_14306CFC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
};
struct Object_14306CFC0_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000147C77478[];   // 0x0000000147C77478
void sub_000000014306DC30(void*, void*);   // 0x000000014306DC30

// 0x000000014306CFC0
void* sub_000000014306CFC0(Object_14306CFC0* pArg1, void* pArg2, Object_14306CFC0_1* pArg3)
{
    sub_000000014306DC30(pArg1, pArg2);
    pArg1->p00 = g_0000000147C77478;
    pArg1->n38 = pArg3->n00;
    return pArg1;
}
