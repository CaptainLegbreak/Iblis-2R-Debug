// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14344E4D0;
struct Object_14344E4D0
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
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
};

extern int g_00000001481E3B90[];   // 0x00000001481E3B90
extern short g_00000001481E3C80[];   // 0x00000001481E3C80
extern short g_00000001481E3D00[];   // 0x00000001481E3D00
extern unsigned short g_00000001481E3D80[];   // 0x00000001481E3D80
int sub_000000014340D5E0(int, int);   // 0x000000014340D5E0
char sub_00000001434159A0(int, int);   // 0x00000001434159A0
void* sub_000000014343AE00(void*, int, int);   // 0x000000014343AE00
void* sub_000000014343C920(void*, int);   // 0x000000014343C920
void sub_0000000143495150(void*, int);   // 0x0000000143495150
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014344E4D0
void sub_000000014344E4D0(int nArg1, Object_14344E4D0* pArg2)
{
    if (nArg1 < 0 || nArg1 > 0x10FFFF)
    {
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xA32), 0));
        pArg2->Slot22();
        return;
    }
    if (sub_00000001434159A0(nArg1, 34))
    {
        int nLocal1 = sub_000000014340D5E0(nArg1, 0);
        sub_000000014343AE00(pArg2, nLocal1, nLocal1);
        int nLocal2 = 0;
        for (; g_00000001481E3B90[nLocal2] < nArg1; ++nLocal2)
        {
        }
        if (g_00000001481E3B90[nLocal2] == nArg1)
        {
            int nLocal3 = g_00000001481E3C80[nLocal2];
            int nLocal4 = g_00000001481E3D00[nLocal2];
            int nLocal5 = 0;
            for (int nLocal6 = 0; nLocal6 < nLocal4; ++nLocal6)
            {
                int nLocal7 = g_00000001481E3D80[nLocal3];
                ++nLocal3;
                nLocal5 = nLocal7;
                if ((nLocal5 & 0xFFFFFC00) == 0xD800)
                {
                    int nLocal8 = (nLocal5 << 10) + g_00000001481E3D80[nLocal3] - 0x35FDC00;
                    ++nLocal3;
                    nLocal5 = nLocal8;
                }
                sub_000000014343C920(pArg2, nLocal5);
            }
        }
        sub_0000000143495150(pArg2, 2);
        pArg2->Slot23();
        return;
    }
    sub_000000014343AE00(pArg2, nArg1, nArg1);
}
