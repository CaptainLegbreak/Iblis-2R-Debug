// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142A0FC50)(void*, void*);
struct Object_142A0FC50;
struct Object_142A103B0;
struct Object_142A14120;
struct Object_142A0FC50
{
    void* _unk0x00[2];
};
struct Object_142A103B0
{
    void* p00;                              // 0x00
    unsigned char an08[1];                  // 0x08
    char _unk0x09[0x8DC];
    unsigned char n8E5;                     // 0x8E5
    bool b8E6;                              // 0x8E6
    char _unk0x8E7[0x1];
    unsigned char n8E8;                     // 0x8E8
};

extern Object_142A103B0* g_000000014AFBF2A8;   // 0x000000014AFBF2A8
void sub_0000000142A0FDB0();   // 0x0000000142A0FDB0
void sub_0000000142A10490();   // 0x0000000142A10490
void* sub_0000000142A11230(void*, void*);   // 0x0000000142A11230
void sub_0000000142A12C20(void*);   // 0x0000000142A12C20
int sub_0000000142A13670(void*, void*, void*);   // 0x0000000142A13670
void sub_0000000142A14120(Object_142A14120*);   // 0x0000000142A14120
void* sub_0000000142A15570(void*, int);   // 0x0000000142A15570

// 0x0000000142A0FC50
bool sub_0000000142A0FC50(Fn_142A0FC50 pArg1, char* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
    Object_142A103B0* pLocal1 = g_000000014AFBF2A8;
    sub_0000000142A0FDB0();
    while (pLocal1->n8E5)
    {
        int nLocal2 = 8;
        Object_142A0FC50 tLocal3;
        sub_0000000142A12C20(sub_0000000142A11230(&tLocal3, &nLocal2));
    }
    sub_0000000142A13670(pLocal1->an08, (void*)16, pArg2 && pArg2[0] ? pArg2 : (char*)"UnnamedClient");
    pLocal1->an08[15] = 0;
    pLocal1->p00 = sub_0000000142A15570(pArg3, nArg4);
    pLocal1->n8E8 = nArg5;
    if (pLocal1->p00)
    {
        sub_0000000142A10490();
        pArg1((void*)sub_0000000142A14120, pLocal1);
    }
    pLocal1->b8E6 = pLocal1->p00 != nullptr;
    return pLocal1->b8E6;
}
