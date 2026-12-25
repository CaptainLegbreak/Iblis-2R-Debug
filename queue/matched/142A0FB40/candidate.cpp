// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A0FB40;
struct Object_142A103B0;
struct Object_142A0FB40
{
    char _unk0x00[0x10];
};
struct Object_142A103B0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x8CB];
    unsigned char n8E4;                     // 0x8E4
};

extern Object_142A103B0* g_000000014AFBF2A8;   // 0x000000014AFBF2A8
void sub_0000000142A0FDB0();   // 0x0000000142A0FDB0
void* sub_0000000142A11200(void**, int*);   // 0x0000000142A11200
void sub_0000000142A12A50(void*);   // 0x0000000142A12A50
void sub_0000000142A12BF0(void*);   // 0x0000000142A12BF0
void sub_0000000142A135A0(void*, void*);   // 0x0000000142A135A0
void* sub_0000000142A13780(void*);   // 0x0000000142A13780
void* sub_0000000142A13900(void*);   // 0x0000000142A13900
void sub_0000000142A15550();   // 0x0000000142A15550

// 0x0000000142A0FB40
void sub_0000000142A0FB40()
{
    sub_0000000142A0FDB0();
    while (g_000000014AFBF2A8->n8E4)
    {
        int nLocal1 = 1;
        void* pLocal2;
        sub_0000000142A12BF0(sub_0000000142A11200(&pLocal2, &nLocal1));
    }
    sub_0000000142A15550();
    void* pLocal3 = &g_000000014AFBF2A8->n18;
    Object_142A0FB40* pLocal4 = (Object_142A0FB40*)sub_0000000142A13780(pLocal3);
    for (Object_142A0FB40* pLocal5 = (Object_142A0FB40*)sub_0000000142A13900(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_142A0FB40* pLocal6 = pLocal4;
        sub_0000000142A135A0(pLocal6, nullptr);
    }
    sub_0000000142A12A50(&g_000000014AFBF2A8);
}
