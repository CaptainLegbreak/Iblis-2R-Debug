// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_145358440)(void*, int, void*);
struct Filter_1413B03F0;
struct Object_145358440;
struct Object_145358440
{
    char _unk0x00[0x58];
    Fn_145358440 p58;                       // 0x58
};
struct Filter_1413B03F0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

bool sub_00000001453575E0(void*);   // 0x00000001453575E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014535C4A0(void*);   // 0x000000014535C4A0
void sub_00000001453618B0(Filter_1413B03F0*, int, char const*);   // 0x00000001453618B0
void* sub_00000001453627C0();   // 0x00000001453627C0

// 0x0000000145358440
void* sub_0000000145358440(Filter_1413B03F0* pArg1)
{
    if (!sub_00000001453575E0(pArg1))
    {
        sub_00000001453618B0(pArg1, 1, (char const*)"schannel context is not initialized");
        return nullptr;
    }
    void* pLocal1 = nullptr;
    void* pLocal2 = &pArg1->n50;
    int nLocal3 = ((Object_145358440*)sub_000000014535C4A0(sub_00000001453627C0()))->p58(pLocal2, 83, &pLocal1);
    if (nLocal3 != 0)
    {
        sub_00000001453618B0(pArg1, 1, (char const*)"schannel error querying remote certificate");
        return nullptr;
    }
    return pLocal1;
}
