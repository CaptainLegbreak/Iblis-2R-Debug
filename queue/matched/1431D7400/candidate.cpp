// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431D7400;
struct Object_1431D7400
{
    char _unk0x00[0x40];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142308E20(void*);   // 0x0000000142308E20
// iblis: differs its result is used here

// 0x00000001431D7400
void sub_00000001431D7400(Object_1431D7400* pArg1, Object_1431D7400* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)64, pArg1);
        sub_0000000142308E20(pLocal1);
    }
}
