// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C428D0;
struct Object_143C428D0
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
};

void sub_0000000143C42890(void*);   // 0x0000000143C42890

// 0x0000000143C428D0
void sub_0000000143C428D0(Object_143C428D0* pArg1, float fArg2)
{
    sub_0000000143C42890(pArg1);
    pArg1->f18 = fArg2;
}
