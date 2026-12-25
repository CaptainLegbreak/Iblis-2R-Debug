// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408FEC60;
struct Object_1408FEC60
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_00000001408FEE00(void*, void*);   // 0x00000001408FEE00

// 0x00000001408FEC60
void* sub_00000001408FEC60(Object_1408FEC60* pArg1, char* pArg2)
{
    sub_00000001403965F0(&pArg1->n28);
    if (pArg2 && pArg2[0])
        return sub_00000001408FEE00(&pArg1->n28, pArg2);
}
