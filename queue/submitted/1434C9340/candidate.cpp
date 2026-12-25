// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C9340;
struct Object_1434C9340_1;
struct Object_1434C9340_2;
struct Object_1434C9340_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1434C9340_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1434C9340
{
    virtual void* Slot0(int);
};

char sub_00000001434C7CA0(int);   // 0x00000001434C7CA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000145343BE0(void*, void*, int, void*);   // 0x0000000145343BE0
void* sub_0000000145343F80(void*, void*);   // 0x0000000145343F80

// 0x00000001434C9340
void* sub_00000001434C9340(Object_1434C9340_2* pArg1, Object_1434C9340* pArg2, int* pArg3)
{
    if (sub_00000001434C7CA0(*pArg3))
    {
        Object_1434C9340* pLocal1 = pArg2;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
        return nullptr;
    }
    if (!pArg2)
    {
        *pArg3 = 7;
        return nullptr;
    }
    Object_1434C9340_1* pLocal3 = (Object_1434C9340_1*)sub_0000000145343F80(pArg1->p08, pArg2);
    if (pLocal3)
    {
        Object_1434C9340* pLocal4 = pArg2;
        void* pLocal5;
        if (pLocal4)
            pLocal5 = pLocal4->Slot0(1);
        else
            pLocal5 = nullptr;
        return pLocal3->p10;
    }
    int nLocal6 = sub_0000000145343BE0(pArg1->p08, pArg2, 1, pArg3);
    (void)(nLocal6 == 0 || (_wassert((wchar_t const*)L"oldValue==0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\stringtriebuilder.cpp", 339), 0));
    if (sub_00000001434C7CA0(*pArg3))
    {
        Object_1434C9340* pLocal7 = pArg2;
        void* pLocal8;
        if (pLocal7)
            pLocal8 = pLocal7->Slot0(1);
        else
            pLocal8 = nullptr;
        return nullptr;
    }
    return pArg2;
}
