// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000141588780_Arg;
struct Object_141560470;
struct Object_14158A2C0;
struct sub_0000000141588780_Arg
{
    sub_0000000141588780_Arg(void*);   // 0x0000000141588780
    sub_0000000141588780_Arg(const sub_0000000141588780_Arg&);
    char _unk0x00[0x10];
};
struct Object_14158A2C0
{
    char _unk0x00[0x48];
};
struct Object_141560470
{
    char _unk0x00[0x28];
};

extern char g_000000014AAE0060[];   // 0x000000014AAE0060
extern char g_000000014AAE1868[];   // 0x000000014AAE1868
extern char g_000000014AAE1D49[];   // 0x000000014AAE1D49
void sub_0000000140356950(void*);   // 0x0000000140356950
void* TryGetSoundEngine(Object_141560470*);   // 0x000000014155D3C0
void sub_0000000141575A90(void*);   // 0x0000000141575A90
bool sub_000000014157E3D0(void*);   // 0x000000014157E3D0
void* sub_000000014157FE90(void*);   // 0x000000014157FE90
void sub_00000001415849E0(void*, void*, sub_0000000141588780_Arg, void*);   // 0x00000001415849E0
void sub_0000000141585C40(void*, void*, void*, int, unsigned char);   // 0x0000000141585C40
void* sub_00000001415879C0(void*, void*, void*);   // 0x00000001415879C0
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x000000014158A2C0
unsigned char sub_000000014158A2C0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_141560470 tLocal1;
    TryGetSoundEngine(&tLocal1);
    if (!sub_000000014157E3D0(&tLocal1))
    {
        void* pLocal2 = sub_0000000141974FF0();
        Object_14158A2C0 tLocal3;
        void* pLocal4 = sub_00000001415879C0(&tLocal3, pArg2, pArg3);
        void* pLocal5;
        sub_0000000141585C40(pLocal2, &pLocal5, pLocal4, 0, 1);
        sub_0000000140356950(&pLocal5);
        unsigned char nLocal6 = 0;
        sub_0000000141575A90(&tLocal1);
        return nLocal6;
    }
    sub_00000001415849E0(g_000000014AAE1D49, pArg2, sub_0000000141588780_Arg(g_000000014AAE1868), sub_000000014157FE90(&tLocal1));
    sub_00000001415849E0(g_000000014AAE1D49, pArg3, sub_0000000141588780_Arg(g_000000014AAE0060), sub_000000014157FE90(&tLocal1));
    unsigned char nLocal7 = 1;
    sub_0000000141575A90(&tLocal1);
    return nLocal7;
}
