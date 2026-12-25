// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140647610_Arg3;
struct Object_140C84B60;
struct Object_140C84B60_1;
struct Object_140C84B60_2;
struct Object_140647610_Arg3
{
    char _unk0x00[0x18];
};
struct Object_140C84B60_2
{
    void* _unk0x00[3];
};
struct Object_140C84B60_1
{
    void* _unk0x00[3];
};
struct Object_140C84B60
{
    void* _unk0x00[3];
};

extern char g_0000000149EA98E0[];   // 0x0000000149EA98E0
bool sub_0000000140477760(void*, void*);   // 0x0000000140477760
void* sub_000000014047E300(void*, void*);   // 0x000000014047E300
void* sub_0000000140647610(void*, void*, Object_140647610_Arg3);   // 0x0000000140647610
void* sub_0000000140648E40(void*, void*, void*);   // 0x0000000140648E40

// 0x0000000140C84B60
void* sub_0000000140C84B60(int nArg1)
{
    Object_140C84B60 tLocal1;
    sub_0000000140648E40(g_0000000149EA98E0, &tLocal1, &nArg1);
    Object_140C84B60_1 tLocal2;
    if (sub_0000000140477760(&tLocal1, sub_000000014047E300(g_0000000149EA98E0, &tLocal2)))
    {
        Object_140C84B60_2 tLocal3;
        return sub_0000000140647610(g_0000000149EA98E0, &tLocal3, *(Object_140647610_Arg3*)(&tLocal1));
    }
}
