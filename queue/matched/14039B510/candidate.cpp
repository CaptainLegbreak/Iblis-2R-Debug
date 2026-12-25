// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_14039B510;
struct Object_14039B510_1;
struct Object_14039B510_2;
#pragma pack(push, 1)
struct Object_14039B510_2
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_14039B510_1
{
    void* _unk0x00[2];
};
struct Object_14039B510
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    int n30;                                // 0x30
    char _unk0x34[0x4];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern int g_0000000149949B38;   // 0x0000000149949B38
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014036AED0(void*);   // 0x000000014036AED0
void* sub_000000014039AD60(void*, void*, void*, unsigned short, unsigned short, int, void*);   // 0x000000014039AD60
void* sub_00000001403A1A30(void*, int, int, int, int, int, int, unsigned char);   // 0x00000001403A1A30
void sub_00000001409F4310(void*, int);   // 0x00000001409F4310
void sub_00000001409F4370(void*, int);   // 0x00000001409F4370
void* sub_00000001409F6120(unsigned char, int);   // 0x00000001409F6120

// 0x000000014039B510
void* sub_000000014039B510(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    ++g_0000000149949B38;
    if (g_0000000149949B38 == -1)
        ++g_0000000149949B38;
    if (nArg4 == 1)
    {
        Object_14039B510 tLocal1 = {};
        tLocal1.n00 = g_0000000149949B38;
        tLocal1.n08 = nArg1;
        tLocal1.n10 = nArg2;
        tLocal1.n18 = nArg3;
        tLocal1.n30 = 1;
        Object_14039B510_1 tLocal2;
        Object_14039B510_2 tLocal3;
        tLocal3 = *(Object_14039B510_2*)sub_000000014036AED0(&tLocal2);
        return sub_000000014039AD60(&tLocal1, nullptr, nullptr, 0, 0, 1, &tLocal3);
    }
    unsigned char nLocal4 = GetGlobalInitParams()->n9CF;
    void* pLocal5 = sub_00000001409F6120(nLocal4, nArg4);
    if (!pLocal5)
        return nullptr;
    sub_00000001409F4310(pLocal5, 1);
    sub_00000001409F4370(pLocal5, 1);
    return sub_00000001403A1A30(pLocal5, g_0000000149949B38, nArg1, nArg2, nArg3, nArg4, nArg5, 0);
}
