// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14484F1D0;
struct Object_14484F1D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void* sub_0000000144836DA0(void*, void*);   // 0x0000000144836DA0
void* sub_0000000144841CB0(void*);   // 0x0000000144841CB0
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x000000014484F1D0
void* sub_000000014484F1D0(Object_14484F1D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144836DA0(pLocal1, sub_0000000144841CB0(pArg3));
    void* pLocal2 = &pArg1->n30;
    sub_0000000144B4B1C0(pLocal2, pArg4);
    return pArg1;
}
