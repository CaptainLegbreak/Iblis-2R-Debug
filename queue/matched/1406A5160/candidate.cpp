// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A5160;
struct Object_1406A5160_1;
struct Object_1406A5160_2;
struct Object_1406B2510_Arg3;
struct Object_1406B2510_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1406A5160_2
{
    void* _unk0x00[3];
};
struct Object_1406A5160_1
{
    void* _unk0x00[3];
};
struct Object_1406A5160
{
    void* _unk0x00[3];
};

extern char g_0000000149E89D18[];   // 0x0000000149E89D18
bool sub_00000001406AEE60(void*, void*);   // 0x00000001406AEE60
void* sub_00000001406B2400(void*, void*);   // 0x00000001406B2400
void* sub_00000001406B2510(void*, void*, Object_1406B2510_Arg3);   // 0x00000001406B2510
void* sub_00000001406B27C0(void*, void*, void*);   // 0x00000001406B27C0

// 0x00000001406A5160
void* sub_00000001406A5160(int nArg1)
{
    Object_1406A5160 tLocal1;
    sub_00000001406B27C0(g_0000000149E89D18, &tLocal1, &nArg1);
    Object_1406A5160_1 tLocal2;
    if (sub_00000001406AEE60(&tLocal1, sub_00000001406B2400(g_0000000149E89D18, &tLocal2)))
    {
        Object_1406A5160 tLocal3;
        tLocal3 = tLocal1;
        Object_1406A5160_2 tLocal4;
        return sub_00000001406B2510(g_0000000149E89D18, &tLocal4, *(Object_1406B2510_Arg3*)(&tLocal3));
    }
}
