// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EF6D0;
struct Object_1431EF6D0_1;
struct Object_1431EF6D0_1
{
    char _unk0x00[0x18];
};
struct Object_1431EF6D0
{
    char _unk0x00[0x10];
};

void sub_00000001431F2CE0(void*, void*);   // 0x00000001431F2CE0

// 0x00000001431EF6D0
void* sub_00000001431EF6D0(Object_1431EF6D0_1* pArg1, Object_1431EF6D0* pArg2, Object_1431EF6D0* pArg3, Object_1431EF6D0_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_00000001431F2CE0(pArg4, pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}
