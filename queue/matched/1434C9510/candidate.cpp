// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C9510;
struct Object_1434C9510_1;
struct Object_1434C9510_2;
struct Object_1434C9510_3;
struct Object_1434C9510_3
{
    virtual void* Slot0(int);
};
struct Object_1434C9510_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1434C9510_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1434C9510
{
    void* _unk0x00[4];
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
char sub_00000001434C7CA0(int);   // 0x00000001434C7CA0
void* sub_00000001434CAF80(void*, int);   // 0x00000001434CAF80
void sub_00000001434CB1C0(void*);   // 0x00000001434CB1C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000145343BE0(void*, void*, int, void*);   // 0x0000000145343BE0
void* sub_0000000145343F80(void*, void*);   // 0x0000000145343F80

// 0x00000001434C9510
void* sub_00000001434C9510(Object_1434C9510_2* pArg1, int nArg2, int* pArg3)
{
    if (sub_00000001434C7CA0(*pArg3))
        return nullptr;
    Object_1434C9510 tLocal1;
    sub_00000001434CAF80(&tLocal1, nArg2);
    Object_1434C9510_1* pLocal2 = (Object_1434C9510_1*)sub_0000000145343F80(pArg1->p08, &tLocal1);
    if (pLocal2)
    {
        void* pLocal3 = pLocal2->p10;
        sub_00000001434CB1C0(&tLocal1);
        return pLocal3;
    }
    void* pLocal4 = sub_00000001433D7BB0((void*)24);
    Object_1434C9510_3* pLocal5 = pLocal4 ? (Object_1434C9510_3*)sub_00000001434CAF80(pLocal4, nArg2) : nullptr;
    if (!pLocal5)
    {
        *pArg3 = 7;
        void* pLocal6 = nullptr;
        sub_00000001434CB1C0(&tLocal1);
        return pLocal6;
    }
    int nLocal7 = sub_0000000145343BE0(pArg1->p08, pLocal5, 1, pArg3);
    (void)(nLocal7 == 0 || (_wassert((wchar_t const*)L"oldValue==0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\stringtriebuilder.cpp", 368), 0));
    if (sub_00000001434C7CA0(*pArg3))
    {
        Object_1434C9510_3* pLocal8 = pLocal5;
        void* pLocal9;
        if (pLocal8)
            pLocal9 = pLocal8->Slot0(1);
        else
            pLocal9 = nullptr;
        void* pLocal10 = nullptr;
        sub_00000001434CB1C0(&tLocal1);
        return pLocal10;
    }
    Object_1434C9510_3* pLocal11 = pLocal5;
    sub_00000001434CB1C0(&tLocal1);
    return pLocal11;
}
