// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F6FC0;
struct Object_1415F6FC0
{
    char _unk0x00[0xA48];
    void* pA48;                             // 0xA48
};

unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001415F6FC0
void sub_00000001415F6FC0(Object_1415F6FC0* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg1->pA48 = pLocal1;
}
