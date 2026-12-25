// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14385E980;
struct Object_14385E980
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void sub_00000001431EFEF0(void*, int);   // 0x00000001431EFEF0

// 0x000000014385E980
void sub_000000014385E980(Object_14385E980* pArg1, void* pArg2, int nArg3)
{
    sub_00000001431EFEF0(pArg2, pArg1->n08);
    sub_00000001431EFEF0(pArg2, pArg1->n0C);
    sub_00000001431EFEF0(pArg2, pArg1->n10);
    sub_00000001431EFEF0(pArg2, pArg1->n14);
}
