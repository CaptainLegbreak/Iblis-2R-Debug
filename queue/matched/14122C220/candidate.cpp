// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DC810_Arg1;
struct Object_1411DC810_Arg2;
struct Object_1411DC810_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1411DC810_Arg1
{
    char _unk0x00[0x10];
};

void* sub_00000001411DC810(Object_1411DC810_Arg1, Object_1411DC810_Arg2, unsigned char);   // 0x00000001411DC810
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x000000014122C220
void* sub_000000014122C220(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    return sub_00000001411DC810(*(Object_1411DC810_Arg1*)pArg1, *(Object_1411DC810_Arg2*)pArg2, nLocal1);
}
