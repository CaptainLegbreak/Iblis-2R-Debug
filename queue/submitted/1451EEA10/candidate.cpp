// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451EEA10;
struct Object_1451EEA10
{
    short an00[1];                          // 0x00
    short an02[1];                          // 0x02
};

void sub_0000000143A23550(void*, void*);   // 0x0000000143A23550
void* sub_0000000143A23BD0(void*, void*, void*);   // 0x0000000143A23BD0
// iblis: differs its result is used here

// 0x00000001451EEA10
void sub_00000001451EEA10(void* pArg1, Object_1451EEA10* pArg2, void* pArg3, long long nArg4, void* pArg5)
{
    sub_0000000143A23BD0(pArg2, pArg3, (void*)nArg4);
    sub_0000000143A23550(&pArg2->an00[nArg4], &pArg5);
    short nLocal1 = 0;
    sub_0000000143A23550(&pArg2->an02[nArg4], &nLocal1);
}
