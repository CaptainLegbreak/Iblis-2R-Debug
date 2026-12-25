// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143052050;
struct Object_143052050
{
    char _unk0x00[0x8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142C87010(void*);   // 0x0000000142C87010

// 0x0000000143052050
void sub_0000000143052050(Object_143052050* pArg1, Object_143052050* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)8, pArg1);
        sub_0000000142C87010(pLocal1);
    }
}
