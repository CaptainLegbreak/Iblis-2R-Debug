// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A25D80;
struct Object_142A25D80_1;
struct Object_142A25D80_2;
struct Object_142A25D80
{
    char _unk0x00[0x30];
    Object_142A25D80_2* p30;            // 0x30
};
struct Object_142A25D80_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_142A25D80_2
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};


// 0x0000000142A25D80
void sub_0000000142A25D80(Object_142A25D80* pArg1, Object_142A25D80_1* pArg2)
{
    if ((void*)pArg2 == pArg1->p30)
    {
        return;
    }
    pArg2->p40 = pArg1->p30;
    pArg2->p48 = 0;
    if (pArg1->p30)
    {
        pArg1->p30->p48 = pArg2;
    }
    pArg1->p30 = (Object_142A25D80_2*)pArg2;
}
