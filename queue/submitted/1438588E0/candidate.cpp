// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438588E0;
struct Object_1438588E0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

void sub_00000001431EFEF0(void*, int);   // 0x00000001431EFEF0

// 0x00000001438588E0
void sub_00000001438588E0(Object_1438588E0* pArg1, void* pArg2, int nArg3)
{
    sub_00000001431EFEF0(pArg2, pArg1->n08);
    sub_00000001431EFEF0(pArg2, pArg1->n0C);
    sub_00000001431EFEF0(pArg2, pArg1->n10);
}
