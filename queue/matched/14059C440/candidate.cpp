// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14059C440;
struct Object_14059C440
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140338EB0(void*, void*, void*, void*, void*);   // 0x0000000140338EB0
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403E5730(void*);   // 0x00000001403E5730

// 0x000000014059C440
void* sub_000000014059C440(Object_14059C440* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403E5730(pArg2);
    void* pLocal2 = sub_0000000140396840(pArg2);
    void* pLocal3 = pArg1->p08;
    void* pLocal4 = pArg1->p00;
    return sub_0000000140338EB0(pLocal4, pLocal3, pLocal2, pArg3, pLocal1);
}
