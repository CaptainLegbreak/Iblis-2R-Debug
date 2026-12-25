// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1415158F0)();
struct Object_1415158F0;
struct Object_1415158F0_1;
struct Object_1415158F0_1
{
    char _unk0x00[0x10];
    Fn_1415158F0 p10;                       // 0x10
};
struct Object_1415158F0
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
    char _unk0x70[0x18];
    void* p88;                              // 0x88
};

void* sub_00000001410916F0(void*, void*);   // 0x00000001410916F0
bool sub_0000000141094A00(void*, void*);   // 0x0000000141094A00
void* sub_0000000141094CB0(void*);   // 0x0000000141094CB0
void* sub_0000000141094D70(void*);   // 0x0000000141094D70
void* sub_000000014109A500(void*, void*);   // 0x000000014109A500
void* sub_000000014109B4C0(void*, void*);   // 0x000000014109B4C0
bool sub_00000001414F6A10(void*, void*);   // 0x00000001414F6A10
void* sub_000000014152A260(void*, void*);   // 0x000000014152A260
bool sub_000000014152D4E0(void*, void*);   // 0x000000014152D4E0
void* sub_000000014152EE50(void*);   // 0x000000014152EE50
void* sub_000000014152F020(void*);   // 0x000000014152F020
void* sub_00000001415397E0(void*, void*);   // 0x00000001415397E0
void* sub_000000014153AFE0(void*, void*);   // 0x000000014153AFE0

// 0x00000001415158F0
void* sub_00000001415158F0(void* pArg1, Object_1415158F0* pArg2)
{
    void* pLocal1;
    sub_000000014152A260(&pLocal1, pArg2->p88);
    void* pLocal2 = &pLocal1;
    void* pLocal3;
    sub_00000001415397E0(pLocal2, &pLocal3);
    void* pLocal4;
    sub_000000014153AFE0(pLocal2, &pLocal4);
    for (; sub_000000014152D4E0(&pLocal3, &pLocal4); sub_000000014152F020(&pLocal3))
    {
        void* pLocal5 = sub_000000014152EE50(&pLocal3);
        if (sub_00000001414F6A10(pArg1, pLocal5))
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
        Object_1415158F0_1* pLocal10 = (Object_1415158F0_1*)sub_0000000141094CB0(&pLocal8);
        void* pLocal11 = sub_00000001415158F0(pArg1, (Object_1415158F0*)pLocal10->p10());
        if (pLocal11)
            return pLocal11;
    }
    return nullptr;
}
