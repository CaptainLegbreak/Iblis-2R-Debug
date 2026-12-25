// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033E540;
struct Object_14033E540
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140336310(void*);   // 0x0000000140336310
void* sub_0000000140338EB0(void*, void*, void*, void*, void*);   // 0x0000000140338EB0

// 0x000000014033E540
void* sub_000000014033E540(Object_14033E540* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140336310(pArg2);
    void* pLocal2 = pArg1->p08;
    void* pLocal3 = pArg1->p00;
    return sub_0000000140338EB0(pLocal3, pLocal2, pArg2, pArg3, pLocal1);
}
