// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B9340;
struct Object_1434B9590;
struct Object_1434B9590_1;
struct Object_1434B9590_2;
struct Object_1434B9590_3;
struct Object_1434B9590_4;
struct Object_1434B9590_5;
struct Object_1434B9590_5
{
    virtual void* Slot0(int);
};
struct Object_1434B9590_4
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_1434B9590_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1434B9590_2* p08;                // 0x08
    char _unk0x10[0x10];
    Object_1434B9590_1* p20;                // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
};
struct Object_1434B9590_2
{
    char _unk0x00[0x10];
    Object_1434B9590_3* p10;                // 0x10
};
struct Object_1434B9590_1
{
    virtual void* Slot0(int);
};
struct Object_1434B9590
{
    Object_1434B9590_5* p00;                // 0x00
    Object_1434B9590_3* p08;                // 0x08
};
struct Object_1434B9340
{
    char _unk0x00[0x8];
    Object_1434B9590_4* p08;                // 0x08
    char _unk0x10[0x468];
    void* p478;                             // 0x478
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
int sub_00000001433D8340(void*, unsigned int);   // 0x00000001433D8340
void* sub_00000001433D8D80(void*, void*);   // 0x00000001433D8D80
void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
void sub_0000000143427580(void*, void*, void*);   // 0x0000000143427580
void* sub_0000000143439F10(void*, int, int);   // 0x0000000143439F10
void* sub_00000001434B5F00(void*, int);   // 0x00000001434B5F00
void sub_00000001434B9340(Object_1434B9340*, int);   // 0x00000001434B9340
char sub_00000001434BAE40(void*, void*, int);   // 0x00000001434BAE40
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
void* sub_0000000145343B10(void*, void*, void*, void*);   // 0x0000000145343B10
void* sub_0000000145343CA0(void*, void*);   // 0x0000000145343CA0

// 0x00000001434B9590
void sub_00000001434B9590(Object_1434B9340* pArg1, void* pArg2, Object_1434B9590_2* pArg3, Object_1434B9590_1* pArg4)
{
    Object_1434B9590* pLocal1 = (Object_1434B9590*)sub_0000000145343CA0(pArg1->p478, pArg2);
    if (pLocal1)
    {
        Object_1434B9590_1* pLocal2 = pArg4;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = pLocal2->Slot0(1);
        else
            pLocal3 = nullptr;
        pArg3->p10 = pLocal1->p08;
        (void)(pArg3->p10->n00 == 1 || (_wassert((wchar_t const*)L"node->fLeftChild->fType == RBBINode::uset", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbiscan.cpp", 738), 0));
        return;
    }
    if (!pArg4)
    {
        if (!sub_00000001434BAE40(pArg2, (void*)L"any", -1))
        {
            void* pLocal4 = sub_00000001433D7BB0((void*)88);
            pArg4 = pLocal4 ? (Object_1434B9590_1*)sub_0000000143439F10(pLocal4, 0, 0x10FFFF) : nullptr;
        }
        else
        {
            int nLocal5 = sub_00000001433D8340(pArg2, 0);
            void* pLocal6 = sub_00000001433D7BB0((void*)88);
            pArg4 = pLocal6 ? (Object_1434B9590_1*)sub_0000000143439F10(pLocal6, nLocal5, nLocal5) : nullptr;
        }
    }
    void* pLocal7 = sub_00000001433D7BB0((void*)160);
    Object_1434B9590_3* pLocal8 = pLocal7 ? (Object_1434B9590_3*)sub_00000001434B5F00(pLocal7, 1) : nullptr;
    if (!pLocal8)
    {
        sub_00000001434B9340(pArg1, 7);
        return;
    }
    pLocal8->p20 = pArg4;
    pLocal8->p08 = pArg3;
    pArg3->p10 = pLocal8;
    sub_00000001433D8D80(&pLocal8->n30, pArg2);
    void* pLocal9 = pArg1->p08->p68;
    sub_0000000143427580(pLocal9, pLocal8, pArg1->p08->p10);
    pLocal1 = (Object_1434B9590*)sub_000000014533DA20((void*)16);
    void* pLocal10 = sub_00000001433D7BB0((void*)64);
    Object_1434B9590_5* pLocal11 = pLocal10 ? (Object_1434B9590_5*)sub_00000001433DA1C0(pLocal10, pArg2) : nullptr;
    if (!pLocal11 || !pLocal1 || !pArg4)
    {
        Object_1434B9590_5* pLocal12 = pLocal11;
        void* pLocal13;
        if (pLocal12)
            pLocal13 = pLocal12->Slot0(1);
        else
            pLocal13 = nullptr;
        pLocal11 = nullptr;
        sub_000000014533DB30(pLocal1);
        pLocal1 = nullptr;
        Object_1434B9590_1* pLocal14 = pArg4;
        void* pLocal15;
        if (pLocal14)
            pLocal15 = pLocal14->Slot0(1);
        else
            pLocal15 = nullptr;
        pArg4 = nullptr;
        sub_00000001434B9340(pArg1, 7);
        return;
    }
    pLocal1->p00 = pLocal11;
    pLocal1->p08 = pLocal8;
    sub_0000000145343B10(pArg1->p478, pLocal1->p00, pLocal1, pArg1->p08->p10);
}
