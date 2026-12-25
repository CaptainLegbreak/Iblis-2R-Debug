// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141857DD0;
struct Object_141857DD0
{
    char _unk0x00[0x40];
};

void sub_0000000141856720(void**, void**);   // 0x0000000141856720
void* sub_0000000141856910(void*);   // 0x0000000141856910
void* sub_0000000141857580(void*);   // 0x0000000141857580
void sub_0000000141857B30(void*, void*, void*, void*);   // 0x0000000141857B30

// 0x0000000141857DD0
void sub_0000000141857DD0(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000141856720(&pArg1, &pArg2);
    Object_141857DD0* pLocal1 = (Object_141857DD0*)sub_0000000141856910(&pArg1);
    Object_141857DD0* pLocal2 = (Object_141857DD0*)sub_0000000141856910(&pArg2);
    sub_0000000141857B30(pLocal1, pLocal2, (void*)(pLocal2 - pLocal1), sub_0000000141857580(pArg3));
}
