// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140471E40_Arg1;
struct Object_140471E40_Arg2;
struct Object_140471E40_Arg2
{
    char _unk0x00[0x18];
};
struct Object_140471E40_Arg1
{
    char _unk0x00[0x18];
};

unsigned long long sub_0000000140471E40(Object_140471E40_Arg1, Object_140471E40_Arg2, unsigned char);   // 0x0000000140471E40
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x00000001404726B0
void* sub_00000001404726B0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    return (void*)sub_0000000140471E40(*(Object_140471E40_Arg1*)pArg1, *(Object_140471E40_Arg2*)pArg2, nLocal1);
}
