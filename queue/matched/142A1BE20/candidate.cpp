// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A17370;
struct Object_142A1BE20;
struct Object_142A1BE20_1;
struct Object_142A1BE20
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142A1BE20_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
int sub_0000000142A1FCE0(void*, void*, int);   // 0x0000000142A1FCE0
void sub_0000000142A37E10(void*, void*, int);   // 0x0000000142A37E10

// 0x0000000142A1BE20
void sub_0000000142A1BE20(Object_142A1BE20* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000142A1FCE0(&pArg1->n20, &nArg2, 5);
    if (((Object_142A1BE20_1*)g_000000014AFBF2D0)->p10)
    {
        void* pLocal2 = ((Object_142A1BE20_1*)g_000000014AFBF2D0)->p10;
        sub_0000000142A37E10(pLocal2, pArg1, nLocal1);
    }
}
