// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_141240370)();
struct Object_1411A2C50;
struct Object_1411A2C50_1;
struct Object_141240370;
struct Object_141240370_1;
struct Object_141240370_1
{
    char _unk0x00[0x10];
    Fn_141240370 p10;                       // 0x10
};
struct Object_141240370
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

void* sub_00000001410916F0(void*, void*);   // 0x00000001410916F0
bool sub_0000000141094A00(void*, void*);   // 0x0000000141094A00
void* sub_0000000141094CB0(void*);   // 0x0000000141094CB0
void* sub_0000000141094D70(void*);   // 0x0000000141094D70
void* sub_000000014109A500(void*, void*);   // 0x000000014109A500
void* sub_000000014109B4C0(void*, void*);   // 0x000000014109B4C0
bool sub_00000001411A2C50(Object_1411A2C50_1*, Object_1411A2C50*);   // 0x00000001411A2C50

// 0x0000000141240370
void* sub_0000000141240370(Object_1411A2C50_1* pArg1, Object_141240370* pArg2)
{
    void* pLocal1;
    sub_00000001410916F0(&pLocal1, pArg2->p68);
    void* pLocal2 = &pLocal1;
    void* pLocal3;
    sub_000000014109A500(pLocal2, &pLocal3);
    void* pLocal4;
    sub_000000014109B4C0(pLocal2, &pLocal4);
    for (; sub_0000000141094A00(&pLocal3, &pLocal4); sub_0000000141094D70(&pLocal3))
    {
        Object_1411A2C50* pLocal5 = (Object_1411A2C50*)sub_0000000141094CB0(&pLocal3);
        if (sub_00000001411A2C50(pArg1, pLocal5))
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
        Object_141240370_1* pLocal10 = (Object_141240370_1*)sub_0000000141094CB0(&pLocal8);
        void* pLocal11 = sub_0000000141240370(pArg1, (Object_141240370*)pLocal10->p10());
        if (pLocal11)
            return pLocal11;
    }
    return nullptr;
}
