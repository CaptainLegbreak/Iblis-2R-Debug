// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404E5F40;
struct Object_1404E5F40
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

void sub_00000001404E5EC0(void*);   // 0x00000001404E5EC0

// 0x00000001404E5F40
void sub_00000001404E5F40(Object_1404E5F40* pArg1, int nArg2)
{
    sub_00000001404E5EC0(pArg1);
    pArg1->n28 = nArg2;
}
