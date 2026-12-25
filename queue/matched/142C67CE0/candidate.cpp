// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C67CE0;
struct Object_142CB7E60_Arg3;
struct Object_142CB7E60_Arg3
{
    char _unk0x00[0xC];
};
struct Object_142C67CE0
{
    char _unk0x00[0xC];
};

void* sub_0000000142CA14F0(void*, void*);   // 0x0000000142CA14F0
void* sub_0000000142CA9240(void*);   // 0x0000000142CA9240
void* sub_0000000142CA9CD0(void*);   // 0x0000000142CA9CD0
void* sub_0000000142CB7E60(void*, void*, Object_142CB7E60_Arg3);   // 0x0000000142CB7E60

// 0x0000000142C67CE0
void* sub_0000000142C67CE0(void** pArg1, Object_142C67CE0* pArg2, Object_142C67CE0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000142CA9CD0(&pArg4), ++pArg2)
    {
        void* pLocal1;
        void* pLocal2 = sub_0000000142CB7E60(pArg5, &pLocal1, *(Object_142CB7E60_Arg3*)pArg2);
        sub_0000000142CA14F0(sub_0000000142CA9240(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
