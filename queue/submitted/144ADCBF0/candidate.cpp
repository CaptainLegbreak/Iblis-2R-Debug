// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ADCBF0;
struct Object_144ADCBF0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x9F];
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
};

extern char g_000000014908E0E8[];   // 0x000000014908E0E8
void* sub_0000000144ADF950(void*);   // 0x0000000144ADF950
void* sub_0000000144ADFA40(void*);   // 0x0000000144ADFA40
void* sub_0000000144ADFAB0(void*);   // 0x0000000144ADFAB0

// 0x0000000144ADCBF0
void* sub_0000000144ADCBF0(Object_144ADCBF0* pArg1, void* pArg2)
{
    sub_0000000144ADFAB0(pArg1);
    pArg1->p00 = g_000000014908E0E8;
    sub_0000000144ADF950(&pArg1->n08);
    sub_0000000144ADFA40(&pArg1->n28);
    pArg1->pC8 = nullptr;
    pArg1->pD0 = pArg2;
    return pArg1;
}
