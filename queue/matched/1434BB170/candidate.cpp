// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BB170;
struct Object_1434BB170_1;
struct Object_1434BB170_1
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_1434BB170_1* p18;                // 0x18
};
struct Object_1434BB170
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_1434BB170_1* p18;                // 0x18
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001434BAF90(void*, void*, void*);   // 0x00000001434BAF90
void* sub_00000001434BC3C0(void*, int);   // 0x00000001434BC3C0
char sub_00000001434BC430(int);   // 0x00000001434BC430
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434BB170
void sub_00000001434BB170(Object_1434BB170* pArg1, int nArg2, int* pArg3)
{
    (void)(nArg2 > pArg1->n00 && nArg2 <= pArg1->n04 || (_wassert((wchar_t const*)L"where>fStartChar && where<=fEndChar", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbisetb.cpp", 636), 0));
    void* pLocal1 = sub_00000001433D7BB0((void*)32);
    Object_1434BB170_1* pLocal2 = pLocal1 ? (Object_1434BB170_1*)sub_00000001434BAF90(pLocal1, pArg1, pArg3) : nullptr;
    if (!pLocal2)
    {
        *pArg3 = 7;
        return;
    }
    if (sub_00000001434BC430(*pArg3))
    {
        Object_1434BB170_1* pLocal3 = pLocal2;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = sub_00000001434BC3C0(pLocal3, 1);
        else
            pLocal4 = nullptr;
        return;
    }
    pLocal2->n00 = nArg2;
    pArg1->n04 = nArg2 - 1;
    pLocal2->p18 = pArg1->p18;
    pArg1->p18 = pLocal2;
}
