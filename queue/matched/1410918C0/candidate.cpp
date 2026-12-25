// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410918C0;
struct Object_1410918C0
{
    char _unk0x00[0x10];
};

void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0

// 0x00000001410918C0
void* sub_00000001410918C0(Object_1410918C0* pArg1, Object_1410918C0* pArg2)
{
    sub_0000000140675ED0(pArg1, pArg2);
    *pArg1 = *pArg2;
    return pArg1;
}
