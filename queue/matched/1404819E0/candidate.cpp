// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404819E0;
struct Object_1404819E0_1;
struct Object_1404819E0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1404819E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140338EB0(void*, void*, void*, void*, void*);   // 0x0000000140338EB0

// 0x00000001404819E0
void* sub_00000001404819E0(Object_1404819E0* pArg1, Object_1404819E0_1* pArg2, void* pArg3)
{
    return sub_0000000140338EB0(pArg1->p00, pArg1->p08, pArg2->p00, pArg3, pArg2->p08);
}
