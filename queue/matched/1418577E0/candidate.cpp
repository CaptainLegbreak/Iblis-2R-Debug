// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418577E0;
struct Object_1418577E0_1;
struct Object_1418577E0_1
{
    char _unk0x00[0x40];
};
struct Object_1418577E0
{
    char _unk0x00[0x40];
};

void sub_0000000141857590(void*, void*, void*, void*, void*);   // 0x0000000141857590
void* sub_0000000141857D80(void*);   // 0x0000000141857D80
void* sub_0000000141857DC0(void*);   // 0x0000000141857DC0

// 0x00000001418577E0
void sub_00000001418577E0(Object_1418577E0_1* pArg1, Object_1418577E0_1* pArg2, Object_1418577E0* pArg3, void* pArg4, void* pArg5)
{
    *pArg3 = *(Object_1418577E0*)sub_0000000141857DC0(pArg1);
    sub_0000000141857590(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000141857D80(pArg4), pArg5);
}
