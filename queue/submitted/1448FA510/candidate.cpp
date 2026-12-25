// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448FA510;
struct Object_1448FA510
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140600FA0(void*, void*);   // 0x0000000140600FA0
void* sub_00000001448CA190(void*);   // 0x00000001448CA190
void* sub_0000000144905CB0(void*, void*);   // 0x0000000144905CB0
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x00000001448FA510
void* sub_00000001448FA510(Object_1448FA510* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144B4C650(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, pArg4);
    void* pLocal3 = &pArg1->n58;
    sub_0000000140600FA0(pLocal3, pArg5);
    void* pLocal4 = &pArg1->n68;
    sub_0000000144905CB0(pLocal4, sub_00000001448CA190(pArg6));
    return pArg1;
}
