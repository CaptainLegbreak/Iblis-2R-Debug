// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C41530;
struct Object_143C41530
{
    char _unk0x00[0x30];
    float f30;                              // 0x30
};

void sub_0000000143C414B0(void*);   // 0x0000000143C414B0

// 0x0000000143C41530
void sub_0000000143C41530(Object_143C41530* pArg1, float fArg2)
{
    sub_0000000143C414B0(pArg1);
    pArg1->f30 = fArg2;
}
