// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442DD430;
struct Object_1442DD430
{
    char _unk0x00[0x2228];
    int n2228;                              // 0x2228
    char _unk0x222C[0x24];
    int n2250;                              // 0x2250
};

int sub_00000001442DD150();   // 0x00000001442DD150
int sub_00000001442DD470();   // 0x00000001442DD470

// 0x00000001442DD430
void sub_00000001442DD430(Object_1442DD430* pArg1)
{
    pArg1->n2228 = sub_00000001442DD470();
    pArg1->n2250 = sub_00000001442DD150();
}
