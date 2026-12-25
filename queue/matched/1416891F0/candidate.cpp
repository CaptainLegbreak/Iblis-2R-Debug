// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416891F0;
struct Object_1416891F0
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
    int nE0;                                // 0xE0
};

int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_00000001408DC000(void*);   // 0x00000001408DC000

// 0x00000001416891F0
int sub_00000001416891F0(Object_1416891F0* pArg1)
{
    if (pArg1->nE0 == 2)
        return sub_00000001408DC000(pArg1) - sub_00000001408DC000(pArg1->pD8);
    else
        return sub_0000000140847840(pArg1) - sub_0000000140847840(pArg1->pD8);
}
