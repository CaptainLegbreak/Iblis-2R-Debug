// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F97560;
struct Object_143F97560
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
    void* p08;                              // 0x08
};

unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000143F97560
void sub_0000000143F97560(Object_143F97560* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg1->p08 = pLocal1;
    pArg1->n00 = 0;
    pArg1->f04 = 1.0f;
}
