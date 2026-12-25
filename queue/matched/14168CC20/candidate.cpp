// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_14168CC20;
struct Object_14168FC70;
struct Object_1416935D0_1;
struct Object_14168CC20
{
    char _unk0x00[0x208];
};
struct Object_1416935D0_1
{
    void* _unk0x00[3];
};
struct Object_140384120
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145FBC01E;   // 0x0000000145FBC01E
extern unsigned char g_000000014AAE1D71;   // 0x000000014AAE1D71
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
bool sub_00000001403C6530(void*, void*);   // 0x00000001403C6530
void* sub_000000014168FBE0(void*, void*);   // 0x000000014168FBE0
void* sub_000000014168FC70(Object_14168FC70*, unsigned char);   // 0x000000014168FC70
void* sub_000000014168FEE0(void*);   // 0x000000014168FEE0
void sub_0000000141691ED0(void*);   // 0x0000000141691ED0
void* sub_00000001416932A0(void*);   // 0x00000001416932A0
void* sub_00000001416935D0(Object_1416935D0_1*);   // 0x00000001416935D0
void* sub_0000000143C52E30(void*);   // 0x0000000143C52E30
void* sub_0000000143C699B0(void*);   // 0x0000000143C699B0
void* sub_0000000143C6A4C0(void*);   // 0x0000000143C6A4C0
void* sub_0000000143C6A540(void*);   // 0x0000000143C6A540

// 0x000000014168CC20
void* sub_000000014168CC20(void* pArg1, Object_14168FC70* pArg2, Object_140384120_1* pArg3)
{
    if (g_000000014AAE1D71)
    {
        sub_000000014168FC70(pArg2, g_0000000145FBC01E);
        return pArg2;
    }
    Object_1416935D0_1 tLocal1;
    sub_000000014168FEE0(&tLocal1);
    sub_0000000143C52E30(&tLocal1);
    Object_1416935D0_1* pLocal2 = &tLocal1;
    Object_14168CC20* pLocal3 = (Object_14168CC20*)sub_00000001416932A0(pLocal2);
    for (Object_14168CC20* pLocal4 = (Object_14168CC20*)sub_00000001416935D0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14168CC20* pLocal5 = pLocal3;
        Object_140384120 tLocal6;
        Object_140384120* pLocal7 = &tLocal6;
        void* pLocal8 = Handle_141293D00(pLocal7, pArg3);
        void* pLocal9 = sub_0000000143C6A4C0(pLocal5);
        if (sub_00000001403C6530(pLocal9, pLocal8))
        {
            sub_000000014168FBE0(pArg2, sub_0000000143C699B0(sub_0000000143C6A540(pLocal5)));
            sub_0000000141691ED0(&tLocal1);
            return pArg2;
        }
    }
    sub_000000014168FC70(pArg2, g_0000000145FBC01E);
    sub_0000000141691ED0(&tLocal1);
    return pArg2;
}
