// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A103B0;
struct Object_142A103B0
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x81F];
    void* p8C8;                             // 0x8C8
    void* p8D0;                             // 0x8D0
};

extern Object_142A103B0* g_000000014AFBF2A8;   // 0x000000014AFBF2A8
void* sub_000000014298EB50();   // 0x000000014298EB50
void sub_000000014298EB60(void*);   // 0x000000014298EB60
void sub_000000014298FC00();   // 0x000000014298FC00
void* sub_000000014298FFD0();   // 0x000000014298FFD0
int sub_000000014299B7F0();   // 0x000000014299B7F0
void sub_0000000142A13190(void*, void*);   // 0x0000000142A13190
void* sub_0000000142A158B0(void*, int);   // 0x0000000142A158B0

// 0x0000000142A10300
void* sub_0000000142A10300()
{
    Object_142A103B0* pLocal1 = g_000000014AFBF2A8;
    void* pLocal2 = nullptr;
    if (sub_000000014298EB50() == pLocal1->p8C8)
    {
        int nLocal3 = sub_000000014299B7F0();
        sub_000000014298FC00();
        pLocal2 = sub_000000014298FFD0();
        void* pLocal4 = sub_0000000142A158B0(pLocal2, nLocal3);
        void* pLocal5 = &pLocal1->nA8;
        sub_0000000142A13190(pLocal5, &pLocal4);
        sub_000000014298EB60(pLocal1->p8D0);
        pLocal1->p8D0 = nullptr;
    }
    return pLocal2;
}
