// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F9F570;
struct Object_142F9F570_1;
struct Object_142F9F570_1
{
    Object_142F9F570_1* p00;                // 0x00
};
struct Object_142F9F570
{
    Object_142F9F570_1* p00;                // 0x00
};

// 0x0000000142F9F570
void* sub_0000000142F9F570(Object_142F9F570* pArg1)
{
    pArg1->p00 = pArg1->p00->p00;
    return pArg1;
}
