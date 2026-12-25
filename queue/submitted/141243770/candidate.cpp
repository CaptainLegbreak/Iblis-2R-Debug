// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_141243770)();
struct Object_141243770;
struct Object_141243770_1;
struct Object_141387C50;
struct Object_141243770_1
{
    char _unk0x00[0x10];
    Fn_141243770 p10;                       // 0x10
};
struct Object_141243770
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
    char _unk0x70[0x10];
    void* p80;                              // 0x80
};

void* sub_00000001410916F0(void*, void*);   // 0x00000001410916F0
bool sub_0000000141094A00(void*, void*);   // 0x0000000141094A00
void* sub_0000000141094CB0(void*);   // 0x0000000141094CB0
void* sub_0000000141094D70(void*);   // 0x0000000141094D70
void* sub_000000014109A500(void*, void*);   // 0x000000014109A500
void* sub_000000014109B4C0(void*, void*);   // 0x000000014109B4C0
bool sub_00000001411A3450(void*, void*);   // 0x00000001411A3450
void* sub_00000001412B0F60(void*, void*);   // 0x00000001412B0F60
bool sub_00000001412D4680(void*, void*);   // 0x00000001412D4680
void* sub_0000000141386470(void*);   // 0x0000000141386470
void* sub_0000000141387C50(Object_141387C50**);   // 0x0000000141387C50
void* sub_00000001413D6F00(void*, void*);   // 0x00000001413D6F00
void* sub_00000001413E3D10(void*, void*);   // 0x00000001413E3D10

// 0x0000000141243770
void* sub_0000000141243770(void* pArg1, Object_141243770* pArg2)
{
    void* pLocal1;
    sub_00000001412B0F60(&pLocal1, pArg2->p80);
    void* pLocal2 = &pLocal1;
    void* pLocal3;
    sub_00000001413D6F00(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001413E3D10(pLocal2, &pLocal4);
    for (; sub_00000001412D4680(&pLocal3, &pLocal4); sub_0000000141387C50((Object_141387C50**)(&pLocal3)))
    {
        void* pLocal5 = sub_0000000141386470(&pLocal3);
        if (sub_00000001411A3450(pArg1, pLocal5))
            return pLocal5;
    }
    void* pLocal6;
    sub_00000001410916F0(&pLocal6, pArg2->p68);
    void* pLocal7 = &pLocal6;
    void* pLocal8;
    sub_000000014109A500(pLocal7, &pLocal8);
    void* pLocal9;
    sub_000000014109B4C0(pLocal7, &pLocal9);
    for (; sub_0000000141094A00(&pLocal8, &pLocal9); sub_0000000141094D70(&pLocal8))
    {
        Object_141243770_1* pLocal10 = (Object_141243770_1*)sub_0000000141094CB0(&pLocal8);
        void* pLocal11 = sub_0000000141243770(pArg1, (Object_141243770*)pLocal10->p10());
        if (pLocal11)
            return pLocal11;
    }
    return nullptr;
}
