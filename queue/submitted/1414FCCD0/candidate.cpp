// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414FCCD0;
struct Object_1414FCCD0_1;
struct Object_1414FCCD0_1
{
    char _unk0x00[0x100];
};
struct Object_1414FCCD0
{
    char _unk0x00[0x100];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001414E8330(void*, void*);   // 0x00000001414E8330
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001414FCED0(void*);   // 0x00000001414FCED0
void* sub_000000014151EF40(void*);   // 0x000000014151EF40

// 0x00000001414FCCD0
void* sub_00000001414FCCD0(Object_1414FCCD0_1* pArg1, Object_1414FCCD0_1* pArg2, Object_1414FCCD0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)256, sub_00000001414FCED0(pArg3));
        void* pLocal2 = sub_000000014151EF40(pArg1);
        sub_00000001414E8330(pLocal1, pLocal2);
    }
    return pArg3;
}
