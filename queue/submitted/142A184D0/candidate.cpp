// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0DDE0;
struct Object_142A17370;
struct Object_142A25800;
struct Object_142A32370;
struct Object_141A0DDE0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    long long n18;                          // 0x18
    char _unk0x20[0x228];
    unsigned char n248;                     // 0x248
};
struct Object_142A17370
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
int sub_0000000141A0DDE0(Object_141A0DDE0*);   // 0x0000000141A0DDE0
void sub_0000000142A1BE20(void*, int);   // 0x0000000142A1BE20
void sub_0000000142A1C640(void*, void*);   // 0x0000000142A1C640
void sub_0000000142A32370(Object_142A32370*, Object_142A25800*);   // 0x0000000142A32370

// 0x0000000142A184D0
void sub_0000000142A184D0(Object_141A0DDE0* pArg1)
{
    sub_000000014107AFC0(&pArg1->n248);
    if (pArg1->n18 >= 0 && sub_0000000141A0DDE0(pArg1) == 6)
    {
        if (pArg1->n10 == 1)
        {
            void* pLocal1 = g_000000014AFBF2D0->p10;
            sub_0000000142A32370((Object_142A32370*)pLocal1, (Object_142A25800*)pArg1);
            sub_0000000142A1C640(pArg1, (void*)pArg1->n18);
            pArg1->n18 = -1;
            sub_0000000142A1BE20(pArg1, 7);
        }
        else
            sub_0000000142A1BE20(pArg1, 8);
    }
    sub_0000000140421040(&pArg1->n248);
}
