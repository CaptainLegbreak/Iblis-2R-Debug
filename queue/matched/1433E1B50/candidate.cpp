// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DDD10;
struct Object_1433E1B50;
struct Object_1433E1B50
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void* Slot16(int, void*);
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void* Slot20(int, void*);
    char _unk0x08[0x18];
    void* p20;                              // 0x20
};
struct Object_1433DDD10
{
    char _unk0x00[0x40];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_00000001433D9820(void*, int);   // 0x00000001433D9820
void sub_00000001433D98A0(Object_1433DDD10*, int);   // 0x00000001433D98A0
void* sub_00000001433DA220(void*, void*);   // 0x00000001433DA220
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
int sub_00000001434189F0(void*, void*, void*, void*, int, void*);   // 0x00000001434189F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001433E1B50
void* sub_00000001433E1B50(Object_1433E1B50* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    Object_1433DDD10 tLocal1;
    sub_0000000140C5D660(&tLocal1);
    void* pLocal2 = pArg1->Slot16(nArg3, pArg4);
    void* pLocal3 = pArg1->Slot20(nArg3, pArg4);
    if (sub_00000001433DF1F0(*pArg4) || pLocal2 == (void*)-1 || pLocal2 == pLocal3)
    {
        sub_00000001433DA220(pArg2, &tLocal1);
        sub_00000001433DA3A0(&tLocal1);
        return pArg2;
    }
    int nLocal4 = sub_00000001434189F0(pArg1->p20, pLocal2, pLocal3, nullptr, 0, pArg4);
    if (*pArg4 != 15)
    {
        sub_00000001433DA220(pArg2, &tLocal1);
        sub_00000001433DA3A0(&tLocal1);
        return pArg2;
    }
    *pArg4 = 0;
    void* pLocal5 = sub_00000001433D9820(&tLocal1, nLocal4);
    if (!pLocal5)
        *pArg4 = 7;
    else
    {
        int nLocal6 = sub_00000001434189F0(pArg1->p20, pLocal2, pLocal3, pLocal5, nLocal4, pArg4);
        sub_00000001433D98A0(&tLocal1, nLocal6);
        (void)(nLocal4 == nLocal6 || (_wassert((wchar_t const*)L"length == extractLength", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x4C9), 0));
    }
    sub_00000001433DA220(pArg2, &tLocal1);
    sub_00000001433DA3A0(&tLocal1);
    return pArg2;
}
