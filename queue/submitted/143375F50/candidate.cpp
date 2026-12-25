// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143375F50;
struct Object_143375F50
{
    char _unk0x00[0x8];
};

void sub_0000000143375C90(void*, void*, unsigned char);   // 0x0000000143375C90
void* sub_00000001433764B0(void*);   // 0x00000001433764B0

// 0x0000000143375F50
void sub_0000000143375F50(Object_143375F50* pArg1, Object_143375F50* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        unsigned char nLocal1;
        sub_0000000143375C90(sub_00000001433764B0(pArg1), pArg3, nLocal1);
    }
}
