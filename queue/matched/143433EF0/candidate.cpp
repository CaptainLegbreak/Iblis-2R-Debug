// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143433EF0;
struct Object_143433EF0_1;
struct Object_143433EF0_1
{
    char _unk0x00[0x30];
    short* p30;                             // 0x30
};
struct Object_143433EF0
{
    unsigned short n00;                     // 0x00
    short an02[1];                          // 0x02
};

// 0x0000000143433EF0
void* sub_0000000143433EF0(Object_143433EF0_1* pArg1, unsigned short nArg2)
{
    Object_143433EF0* pLocal1 = (Object_143433EF0*)(&pArg1->p30[(unsigned long long)(unsigned int)nArg2]);
    return &pLocal1->an02[pLocal1->n00 & 0x1F];
}
