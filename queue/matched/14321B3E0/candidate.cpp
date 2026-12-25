// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14321B3E0;
struct TT_SizeRec_00000001409A1100;
struct Object_14321B3E0
{
    char _unk0x00[0x10];
    TT_SizeRec_00000001409A1100* p10;       // 0x10
};

int sub_000000014320CE40(TT_SizeRec_00000001409A1100*, unsigned char);   // 0x000000014320CE40

// 0x000000014321B3E0
int sub_000000014321B3E0(Object_14321B3E0* pArg1, void* pArg2)
{
    TT_SizeRec_00000001409A1100* pLocal1 = pArg1->p10;
    pArg2 = pArg2;
    sub_000000014320CE40(pLocal1, 1);
    return 0;
}
