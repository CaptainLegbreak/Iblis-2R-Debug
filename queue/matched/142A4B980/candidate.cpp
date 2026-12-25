// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4B980;
struct Object_142A4B980_1;
struct Object_142A4B980_2;
struct Object_142A4B980_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142A4B980_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_142A4B980
{
    void* _unk0x00[2];
};

int sub_0000000140F4C530(void*);   // 0x0000000140F4C530
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
int sub_000000014199C060();   // 0x000000014199C060
void* sub_000000014199DD70(int);   // 0x000000014199DD70
void* sub_0000000142A60FF0(void*, int, void*, void*);   // 0x0000000142A60FF0
void sub_0000000142A92870(void*, int);   // 0x0000000142A92870
void* sub_0000000142A95F00(void*, int);   // 0x0000000142A95F00

// 0x0000000142A4B980
void sub_0000000142A4B980(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_142A4B980 tLocal1;
    Object_142A4B980* pLocal2 = &tLocal1;
    Object_142A4B980_1* pLocal3 = (Object_142A4B980_1*)sub_0000000142A60FF0(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal2, pArg4));
    Object_142A4B980_2* pLocal4 = (Object_142A4B980_2*)sub_0000000142A95F00(pArg1, nArg2);
    if (pLocal4)
    {
        void* pLocal5;
        if (pLocal3->n00 & (pLocal5 = sub_000000014199DD70(sub_000000014199C060()), sub_0000000140F4C530(pLocal5)))
            sub_0000000140F67B60(&pLocal4->n00, &pLocal3->n08);
        sub_0000000142A92870(pArg1, nArg2);
    }
    sub_0000000141035170(pArg4);
}
