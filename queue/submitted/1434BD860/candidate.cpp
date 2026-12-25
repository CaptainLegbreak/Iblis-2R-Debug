// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BD860;
struct Object_1434BD860_1;
struct Object_1434BD860_2;
struct Object_1434BD860_3;
struct Object_1434BD860_4;
struct Object_1434BD860_5;
struct Object_1434BD860_5
{
    int n00;                                // 0x00
    char _unk0x04[0x78];
    int n7C;                                // 0x7C
    char _unk0x80[0x18];
    void* p98;                              // 0x98
};
struct Object_1434BD860_4
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};
struct Object_1434BD860_3
{
    char _unk0x00[0x10];
    Object_1434BD860_1* p10;                // 0x10
    Object_1434BD860_4* p18;                // 0x18
};
struct Object_1434BD860_2
{
    char _unk0x00[0x10];
    Object_1434BD860_3* p10;                // 0x10
};
struct Object_1434BD860_1
{
    int n00;                                // 0x00
    char _unk0x04[0x78];
    int n7C;                                // 0x7C
    char _unk0x80[0x18];
    void* p98;                              // 0x98
};
struct Object_1434BD860
{
    char _unk0x00[0x8];
    Object_1434BD860_2** p08;               // 0x08
    int* p10;                               // 0x10
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
void sub_00000001434BEB70(void*, void*, void*);   // 0x00000001434BEB70
char sub_00000001434BFF10(int);   // 0x00000001434BFF10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434BD860
void sub_00000001434BD860(Object_1434BD860* pArg1)
{
    if (sub_00000001434BFF10(*pArg1->p10))
        return;
    Object_1434BD860_1* pLocal1 = (*pArg1->p08)->p10->p10;
    (void)(pLocal1->n00 == 3 || (_wassert((wchar_t const*)L"bofNode->fType == RBBINode::leafChar", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbitblb.cpp", 532), 0));
    (void)(pLocal1->n7C == 2 || (_wassert((wchar_t const*)L"bofNode->fVal == 2", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbitblb.cpp", 533), 0));
    void* pLocal2 = (*pArg1->p08)->p10->p18->p88;
    for (int nLocal3 = 0; nLocal3 < sub_00000001433FEE50(pLocal2); ++nLocal3)
    {
        Object_1434BD860_5* pLocal4 = (Object_1434BD860_5*)sub_0000000143427990(pLocal2, nLocal3);
        if (pLocal4->n00 != 3)
            continue;
        if (pLocal4->n7C == pLocal1->n7C)
            sub_00000001434BEB70(pArg1, pLocal1->p98, pLocal4->p98);
    }
}
