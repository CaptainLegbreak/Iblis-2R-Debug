// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EF750;
struct Object_1431EF750
{
    char _unk0x00[0x10];
};

void sub_00000001431F2D90(void*, void*);   // 0x00000001431F2D90

// 0x00000001431EF750
void* sub_00000001431EF750(void* pArg1, Object_1431EF750* pArg2, Object_1431EF750* pArg3, unsigned char nArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_00000001431F2D90(&nArg4, pArg2);
    }
    return pArg1;
}
