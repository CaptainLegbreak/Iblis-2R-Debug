// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140557090;
struct Object_140557090
{
    char _unk0x00[0x4];
};

void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0
void* sub_000000014055BBA0(void*);   // 0x000000014055BBA0

// 0x0000000140557090
void* sub_0000000140557090(Object_140557090* pArg1, void** pArg2)
{
    sub_00000001403EB6D0(pArg2);
    *pArg1 = *(Object_140557090*)sub_000000014055BBA0(*pArg2);
    return pArg1;
}
