// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC50B0;
struct Object_140BC50B0_1;
struct Object_140BC50B0_1
{
    void* _unk0x00[2];
};
struct Object_140BC50B0
{
    void* _unk0x00[2];
};

extern char g_0000000149E9F2D0[];   // 0x0000000149E9F2D0
void* sub_0000000140BC88B0(void*);   // 0x0000000140BC88B0
void* sub_0000000140BC8B80(void*, void*);   // 0x0000000140BC8B80

// 0x0000000140BC50B0
void* sub_0000000140BC50B0()
{
    Object_140BC50B0 tLocal1;
    Object_140BC50B0_1 tLocal2;
    tLocal2 = *(Object_140BC50B0_1*)sub_0000000140BC88B0(&tLocal1);
    return sub_0000000140BC8B80(g_0000000149E9F2D0, &tLocal2);
}
