// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14344C6A0;
struct Object_14344C6A0_1;
struct Object_14344C6A0_2;
struct Object_14344C6A0_2
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x27];
    unsigned char n1D8;                     // 0x1D8
};
struct Object_14344C6A0_1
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
    virtual void Slot14(void*);
    virtual void Slot15(void*);
    virtual void Slot16();
    virtual void Slot17(void*);
};
struct Object_14344C6A0
{
    virtual void* Slot0(int);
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
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
};

char sub_0000000143451B90(void*);   // 0x0000000143451B90
void* sub_0000000143451C10(void*);   // 0x0000000143451C10
int sub_0000000143451C30(void*);   // 0x0000000143451C30
void sub_0000000143495150(void*, int);   // 0x0000000143495150
void* sub_0000000143495F30(void*);   // 0x0000000143495F30
int sub_0000000143495F90(void*);   // 0x0000000143495F90
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014344C6A0
void sub_000000014344C6A0(Object_14344C6A0_2* pArg1, int nArg2)
{
    Object_14344C6A0* pLocal1 = nullptr;
    Object_14344C6A0_1* pLocal2 = nullptr;
    for (;;)
    {
        (void)(!sub_0000000143451B90(&pArg1->n1D8) || (_wassert((wchar_t const*)L"fSetOpStack.empty()==0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x11EE), 0));
        int nLocal3 = sub_0000000143451C30(&pArg1->n1D8);
        if ((unsigned int)(nLocal3 & 0xFFFF0000) < (nArg2 & 0xFFFF0000))
            break;
        sub_0000000143495F90(&pArg1->n1D8);
        (void)(!sub_0000000143451B90(&pArg1->n1B0) || (_wassert((wchar_t const*)L"fSetStack.empty() == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x11F4), 0));
        pLocal1 = (Object_14344C6A0*)sub_0000000143451C10(&pArg1->n1B0);
        void* pLocal4;
        void* pLocal5;
        void* pLocal6;
        Object_14344C6A0* pLocal7;
        Object_14344C6A0* pLocal8;
        Object_14344C6A0* pLocal9;
        switch (nLocal3)
        {
        case 131075:
            pLocal1->Slot21();
            break;
        case 131081:
            sub_0000000143495150(pLocal1, 2);
            pLocal1->Slot23();
            break;
        case 196612:
        case 262151:
            sub_0000000143495F30(&pArg1->n1B0);
            pLocal2 = (Object_14344C6A0_1*)sub_0000000143451C10(&pArg1->n1B0);
            pLocal2->Slot17(pLocal1);
            pLocal9 = pLocal1;
            if (pLocal9)
                pLocal6 = pLocal9->Slot0(1);
            else
                pLocal6 = nullptr;
            break;
        case 196613:
        case 262152:
            sub_0000000143495F30(&pArg1->n1B0);
            pLocal2 = (Object_14344C6A0_1*)sub_0000000143451C10(&pArg1->n1B0);
            pLocal2->Slot15(pLocal1);
            pLocal8 = pLocal1;
            if (pLocal8)
                pLocal5 = pLocal8->Slot0(1);
            else
                pLocal5 = nullptr;
            break;
        case 262150:
            sub_0000000143495F30(&pArg1->n1B0);
            pLocal2 = (Object_14344C6A0_1*)sub_0000000143451C10(&pArg1->n1B0);
            pLocal2->Slot14(pLocal1);
            pLocal7 = pLocal1;
            if (pLocal7)
                pLocal4 = pLocal7->Slot0(1);
            else
                pLocal4 = nullptr;
            break;
        default:
            (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x1214), 0));
        }
    }
}
