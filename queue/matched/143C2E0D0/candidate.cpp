// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C2E0D0;
struct Object_143C2E0D0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

void sub_0000000143C2DBA0(void*);   // 0x0000000143C2DBA0

// 0x0000000143C2E0D0
void sub_0000000143C2E0D0(Object_143C2E0D0* pArg1, int nArg2)
{
    sub_0000000143C2DBA0(pArg1);
    pArg1->n38 = nArg2;
}
