// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580AC40;
struct Object_14580AC40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001457B1E00(void*, void*);   // 0x00000001457B1E00

// 0x000000014580AC40
void* sub_000000014580AC40(Object_14580AC40* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->n00 = nArg2;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n30;
    sub_00000001457B1E00(pLocal2, pArg4);
    void* pLocal3 = &pArg1->n50;
    D2Value1414FAA90Strc(pLocal3, pArg5);
    return pArg1;
}
