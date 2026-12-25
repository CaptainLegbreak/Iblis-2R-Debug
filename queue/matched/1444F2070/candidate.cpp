// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F2070;
struct Object_1444F2070
{
    char _unk0x00[0x370];
    int n370;                               // 0x370
    int n374;                               // 0x374
    int n378;                               // 0x378
    int n37C;                               // 0x37C
};

void sub_00000001444F1FF0(void*, int);   // 0x00000001444F1FF0
void sub_000000014450DB20(void*, int, int);   // 0x000000014450DB20

// 0x00000001444F2070
void sub_00000001444F2070(Object_1444F2070* pArg1, void* pArg2)
{
    sub_000000014450DB20(pArg2, pArg1->n370, 8);
    sub_00000001444F1FF0(pArg2, pArg1->n374);
    sub_00000001444F1FF0(pArg2, pArg1->n378);
    sub_00000001444F1FF0(pArg2, pArg1->n37C);
}
