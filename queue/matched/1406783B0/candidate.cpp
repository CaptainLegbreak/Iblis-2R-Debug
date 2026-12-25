// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140678350_Arg4;
struct Object_1406783B0;
struct Object_140678350_Arg4
{
    char _unk0x00[0x10];
};
struct Object_1406783B0
{
    void* _unk0x00[2];
};

void* sub_0000000140674910(void*);   // 0x0000000140674910
void* sub_0000000140678350(void*, int, int, Object_140678350_Arg4);   // 0x0000000140678350

// 0x00000001406783B0
void* sub_00000001406783B0(void* pArg1)
{
    Object_1406783B0 tLocal1;
    Object_1406783B0* pLocal2 = &tLocal1;
    sub_0000000140678350(pArg1, 0, 0, *(Object_140678350_Arg4*)sub_0000000140674910(pLocal2));
    return pArg1;
}
