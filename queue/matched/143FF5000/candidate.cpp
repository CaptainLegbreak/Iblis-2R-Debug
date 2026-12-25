// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FF5000;
struct Object_143FF5000
{
    char _unk0x00[0x511];
    unsigned char n511;                     // 0x511
    char _unk0x512[0x6];
    void* p518;                             // 0x518
};

unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000143FF5000
void sub_0000000143FF5000(Object_143FF5000* pArg1)
{
    pArg1->n511 = 1;
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg1->p518 = pLocal1;
}
