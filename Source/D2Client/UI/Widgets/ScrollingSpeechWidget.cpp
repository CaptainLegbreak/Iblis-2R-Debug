// Source/D2Client/UI/Widgets/ScrollingSpeechWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 13 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct Interface_1408DAD00;
struct Interface_1408DB490;
struct Object_140356B90;
struct Object_14069E330;
struct Object_14069E520;
struct Object_1407447A0;
struct Object_1408DA6F0;
struct Object_1408DA7A0;
struct Object_1408DA890;
struct Object_1408DA890_1;
struct Object_1408DA890_2;
struct Object_1408DA890_3;
struct Object_1408DA890_4;
struct Object_1408DA890_5;
struct Object_1408DA890_6;
struct Object_1408DA890_7;
struct Object_1408DA890_8;
struct Object_1408DAD00;
struct Object_1408DAD00_1;
struct Object_1408DAD00_2;
struct Object_1408DAD00_3;
struct Object_1408DAD00_4;
struct Object_1408DAD00_5;
struct Object_1408DB1C0;
struct Object_1408DB240;
struct Object_1408DB240_1;
struct Object_1408DB440;
struct Object_1408DB9E0;
struct Object_1408DBA40;
struct Object_1408DBB10;
struct Object_1408DBD00;
struct Object_1408DC030;
struct Object_1415B00B0;
struct Object_1415B0C20;
struct Object_1415D8460_1;
struct Object_1415E7330;
struct Object_1416171B0;
struct Owner_00000001413418C0;
struct Unk_14113A160;


struct Interface_1408DAD00
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual float vf14(int);
};
struct Interface_1408DB490
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual float vf14(int);
};
struct Object_1408DA6F0
{
    char _unk0x00[0xD4];
    float fD4;                              // 0xD4
    char _unk0xD8[0x120];
    int n1F8;                               // 0x1F8
    char _unk0x1FC[0x14];
    void* p210;                             // 0x210
};
struct Object_1408DA7A0
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
    int n1FC;                           // 0x1FC
    void* p200;                         // 0x200
    float f208;                         // 0x208
};
struct Object_1408DA890
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1408DA890_1
{
    char _unk0x00[0x90];
};
struct Object_1408DA890_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1408DA890_3
{
    char _unk0x00[0x200];
    long long n200;                         // 0x200
    char _unk0x208[0x4];
    unsigned char n20C;                     // 0x20C
};
struct Object_1408DA890_4
{
    char _unk0x00[0x90];
};
struct Object_1408DA890_5
{
    char _unk0x00[0x90];
};
struct Object_1408DA890_6
{
    char _unk0x00[0x90];
};
struct Object_1408DA890_7
{
    char _unk0x00[0x90];
};
struct Object_1408DA890_8
{
    char _unk0x00[0x90];
};
struct Object_1408DAD00
{
    char _unk0x00[0xC0];
    void* pC0;                          // 0xC0
    char _unk0xC8[0x8];
    float fD0;                          // 0xD0
    float fD4;                          // 0xD4
    char _unk0xD8[0x120];
    int n1F8;                           // 0x1F8
    int n1FC;                           // 0x1FC
    void* p200;                         // 0x200
    float f208;                         // 0x208
    unsigned char n20C;                 // 0x20C
    char _unk0x20D[0x3];
    void* p210;                         // 0x210
};
struct Object_1408DAD00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_1408DAD00_2
{
    char n00;                           // 0x00
};
struct Object_1408DAD00_3
{
    void* _unk0x00[2];
};
struct Object_1408DAD00_4
{
    int n00;                            // 0x00
};
struct Object_1408DAD00_5
{
    void* p00;                          // 0x00
};
struct Object_1408DB1C0
{
    char _unk0x00[0xD0];
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    char _unk0xD8[0x130];
    float f208;                             // 0x208
};
struct Object_1408DB240
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x10];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x133];
    unsigned char n20C;                     // 0x20C
    char _unk0x20D[0x3];
    void* p210;                             // 0x210
};
struct Object_1408DB240_1
{
    void* _unk0x00[2];
};
struct Object_1408DB440
{
    char _unk0x00[0xC0];
    void* pC0;                          // 0xC0
};
struct Object_1408DB9E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                  // 0x88
};
struct Object_1408DBA40
{
    void* p00;                              // 0x00
    char _unk0x08[0x88];
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
    unsigned char nC9;                      // 0xC9
    char _unk0xCA[0x2];
    float fCC;                              // 0xCC
};
struct Object_1408DBB10
{
    void* p00;                              // 0x00
    char _unk0x08[0xC8];
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x11F];
    int n1F8;                               // 0x1F8
    int n1FC;                               // 0x1FC
    void* p200;                             // 0x200
    float f208;                             // 0x208
    unsigned char n20C;                     // 0x20C
    char _unk0x20D[0x3];
    void* p210;                             // 0x210
};
struct Object_1408DBD00
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Unk_14113A160
{
    const void* pVtable;                    // 0x00
};

extern unsigned char g_0000000149E90474;   // 0x0000000149E90474
extern char g_0000000149E90460[];   // 0x0000000149E90460
extern float g_0000000149E90470;   // 0x0000000149E90470
extern void* g_0000000149E90478;   // 0x0000000149E90478
extern char g_0000000145CB4B6B[];   // 0x0000000145CB4B6B
extern char g_0000000145CB4CB0[];   // 0x0000000145CB4CB0
extern char g_0000000145CB4D30[];   // 0x0000000145CB4D30
extern char g_0000000145CB4DF0[];   // 0x0000000145CB4DF0





// 0x00000001408DA6F0
void sub_00000001408DA6F0(Object_1408DA6F0* pArg1)
{
    sub_0000000141614FA0(pArg1);
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollingSpeechWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(0.0f > pArg1->fD4, "m_defaultScrollRate < 0", "The scroll rate is expected to be negative.");
    void* pLocal1 = sub_000000014069D660(pArg1, (void*)"ScrollingText");
    pArg1->p210 = pLocal1;
    if (pLocal1)
        pArg1->n1F8 = sub_000000014069E540(pArg1->p210);
}

// 0x00000001408DA7A0
void sub_00000001408DA7A0(Object_1408DA7A0* pArg1)
{
    if (!g_0000000149E90474)
    {
        long long nNow = TIME_GetNanoseconds();
        int nLocal1 = (int)(pArg1->f208 * (float)(unsigned long long)(nNow - (long long)pArg1->p200) / 1e+09f);
        float fLocal2 = (float)nLocal1 / (float)(pArg1->n1FC - pArg1->n1F8);
        sub_00000001408DB440((Object_1408DB440*)pArg1, fLocal2);
        if (fLocal2 >= 1.0f)
        {
            sub_00000001408DB240((Object_1408DB240*)pArg1);
        }
    }
    sub_00000001416150B0((Owner_00000001413418C0*)pArg1);
}

// 0x00000001408DA890
void sub_00000001408DA890(Object_1408DA890_3* pArg1, Object_1408DA890* pArg2)
{
    Object_1408DA890* pLocal1 = pArg2;
    Object_1408DA890_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        unsigned char nLocal3 = 0;
        Object_1408DA890_2* pLocal4 = (Object_1408DA890_2*)sub_0000000140699530(pArg2);
        int nLocal5;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0x4969A1819CF7201AULL:
            nLocal5 = *(int*)sub_0000000140699560(pArg2);
            if (nLocal5 != 59 && !sub_00000001404D5100(nLocal5))
                break;
        case 0x2D5172CAC7C938CULL:
        case 0xBDF8DAFF2E44666FULL:
            if (!sub_000000014158EA50())
            {
                sub_00000001408DB240((Object_1408DB240*)pArg1);
                nLocal3 = 1;
            }
            break;
        case 0xC6C9A21286AF9D8ULL:
            if (sub_00000001436F0DE0(pLocal4->n10))
            {
                bool bLocal6 = pLocal4->n10 == CmdTblGetCmd(7, 1) || pLocal4->n10 == CmdTblGetCmd(7, 0);
                bool bLocal7 = pLocal4->n10 == CmdTblGetCmd(58, 1) || pLocal4->n10 == CmdTblGetCmd(58, 0);
                if (!bLocal6 && !bLocal7 && !sub_000000014158EA50())
                {
                    sub_00000001408DB240((Object_1408DB240*)pArg1);
                    nLocal3 = 1;
                }
            }
            break;
        case 0x1E439768F7DD4594ULL:
            switch (pLocal4->n10)
            {
            case 0:
            case 23:
                sub_00000001408DB240((Object_1408DB240*)pArg1);
                nLocal3 = 1;
                break;
            case 9:
                sub_00000001408DB240((Object_1408DB240*)pArg1);
                break;
            default:
                if (!sub_00000001404D5070(pLocal4, 58))
                    nLocal3 = 1;
            }
        }
        if (nLocal3)
            sub_000000014158F900();
        return;
    }
    Object_1408DA890* pLocal8 = pArg2;
    Object_1408DA890_4 tLocal9;
    Object_1408DA890_5 tLocal10;
    void* pLocal11;
    if (sub_00000001403670A0(pLocal8, sub_000000014035B680_Arg(&tLocal10, (void*)"ScrollController", (void*)16)) && (pLocal11 = &pArg2->n88, sub_00000001403670A0(pLocal11, sub_000000014035B680_Arg(&tLocal9, (void*)"ManualScrollInput", (void*)17))))
    {
        sub_00000001408DB490(pArg1);
        return;
    }
    Object_1408DA890* pLocal12 = pArg2;
    Object_1408DA890_6 tLocal13;
    Object_1408DA890_7 tLocal14;
    Object_1408DA890_8 tLocal15;
    void* pLocal16;
    void* pLocal17;
    if (sub_00000001403670A0(pLocal12, sub_000000014035B680_Arg(&tLocal15, (void*)"SystemMessage", (void*)13)) && ((pLocal17 = &pArg2->n88, sub_00000001403670A0(pLocal17, sub_000000014035B680_Arg(&tLocal14, (void*)"RenderingToHDChanged", (void*)20))) || (pLocal16 = &pArg2->n88, sub_00000001403670A0(pLocal16, sub_000000014035B680_Arg(&tLocal13, (void*)"InputMethodChanged", (void*)18)))) && pArg1->n20C)
    {
        unsigned long long nLocal18 = TIME_GetNanoseconds();
        long long nLocal19 = nLocal18 - pArg1->n200;
        sub_00000001405FE5F0(g_0000000149E90460, &nLocal19);
    }
}

// 0x00000001408DAD00
void sub_00000001408DAD00(Object_1408DAD00* pArg1, int nArg2)
{
    pArg1->n20C = 1;
    Object_1408DAD00_1 tLocal1;
    if (pArg1->pC0)
    {
        tLocal1.p10 = pArg1->pC0;
        sub_00000001408DC030((Object_1408DC030*)tLocal1.p10, 1);
        sub_00000001415E7330((Object_1415E7330**)pArg1->pC0);
    }
    int nLocal2 = sub_0000000140722040(*(unsigned short*)&nArg2);
    if (nLocal2 && !sub_00000001404B6780(g_0000000149E90460))
    {
        tLocal1.n0C = 5;
        g_0000000149E90478 = SOUNDINST_PlaySound(nLocal2, UnitGetControl(UnitGetControlIndex()), 5, 0, 0);
    }
    tLocal1.p18 = (void*)TIME_GetNanoseconds();
    pArg1->p200 = tLocal1.p18;
    unsigned long long nLocal3 = (unsigned long long)StrGetStringById(*(unsigned short*)&nArg2);
    pArg1->f208 = (float)sub_00000001408DB320(pArg1, (void*)nLocal3) * pArg1->fD0;
    if (pArg1->f208 >= 0.0f)
    {
        pArg1->f208 = pArg1->fD4;
    }
    while (((Object_1408DAD00_2*)nLocal3)->n00 && (bcIsDigit(((Object_1408DAD00_2*)nLocal3)->n00) || ((Object_1408DAD00_2*)nLocal3)->n00 == 10))
    {
        ++nLocal3;
    }
    if (pArg1->p210)
    {
        tLocal1.p20 = pArg1->p210;
        sub_00000001415B0C20((Object_1415B0C20*)tLocal1.p20, pArg1->n1F8);
        tLocal1.p28 = pArg1->p210;
        Object_1408DAD00_3 tLocal4;
        sub_0000000140384160((Object_140384160*)(&tLocal4), (void*)nLocal3);
        sub_00000001415D8460((Object_1415D8460_1*)tLocal1.p28, &tLocal4);
        void* pLocal5;
        tLocal1.p30 = sub_000000014069E460(pArg1, &pLocal5);
        float fLocal6 = sub_000000014069E380((Object_14069E330*)pArg1);
        tLocal1.p38 = sub_000000014069E520((Object_14069E520*)pArg1->p210);
        tLocal1.p40 = c_str(sub_00000001407447A0((Object_1407447A0*)pArg1->p210));
        tLocal1.p48 = sub_00000001416D2A00(tLocal1.p40, tLocal1.p38, fLocal6, tLocal1.p30);
        int nLocal7 = (int)((float)(*(int*)((char*)&tLocal1 + 76)) / GetScale_14019F160());
        tLocal1.n00 = sub_00000001416D2C70(sub_000000014069E520((Object_14069E520*)pArg1->p210));
        void* pLocal8 = pArg1->p210;
        void* pLocal9 = pArg1->p210;
        void* pLocal10;
        tLocal1.n04 = ((Object_1408DAD00_4*)sub_000000014069E4D0(pLocal9, &pLocal10))->n00;
        int nLocal11 = nLocal7 + pArg1->n1F8;
        tLocal1.n08 = nLocal11 + sub_00000001408DC000(pArg1);
        sub_00000001415B0B50(pLocal8, &tLocal1.n04);
        float fLocal12 = sub_0000000140603BC0(nLocal2);
        if (fLocal12 > 0.0f && nLocal7 > 0)
        {
            pArg1->f208 = (float)(-nLocal7 - pArg1->n1F8 + tLocal1.n00 * 2) / fLocal12;
            if (sub_00000001404B6780(g_0000000149E90460))
            {
                unsigned long long tmpLocal33 = TIME_GetNanoseconds();
                pArg1->p200 = (void*)(tmpLocal33 - (long long)((Object_1408DAD00_5*)sub_00000001404B67A0(g_0000000149E90460))->p00);
                sub_00000001404B7B80(g_0000000149E90460);
                sub_00000001408DB440((Object_1408DB440*)pArg1, g_0000000149E90470);
                g_0000000149E90470 = ((Interface_1408DAD00*)pArg1)->vf14(0);
            }
            else
            {
                g_0000000149E90474 = 0;
            }
        }
        pArg1->n1FC = -nLocal7;
    }
}

// 0x00000001408DB1C0
void sub_00000001408DB1C0(Object_1408DB1C0* pArg1, int nArg2, int nArg3)
{
    sub_00000001408DAD00((Object_1408DAD00*)pArg1, (int)nArg2);
    pArg1->f208 = (float)nArg3 * pArg1->fD0;
    if (pArg1->f208 >= 0.0f)
        pArg1->f208 = pArg1->fD4;
}

// 0x00000001408DB240
void sub_00000001408DB240(Object_1408DB240* pArg1)
{
    if (pArg1->n20C)
    {
        int nLocal1 = 4;
        sub_0000000140602070(g_0000000149E90478, 0, 0, 4);
        g_0000000149E90478 = nullptr;
        if (pArg1->p210)
        {
            void* pLocal2 = pArg1->p210;
            Object_1408DB240_1 tLocal3;
            sub_0000000140384160((Object_140384160*)(&tLocal3), g_0000000145CB4B6B);
            sub_00000001415D8460(pLocal2, &tLocal3);
        }
        pArg1->n20C = 0;
        UISystem::Broadcast((&pArg1->nD8));
        if (pArg1->pC0)
            sub_00000001415E7380(pArg1->pC0);
    }
}

// 0x00000001408DB440
void sub_00000001408DB440(Object_1408DB440* pArg1, float fArg2)
{
    if (pArg1->pC0)
    {
        void* pLocal1 = pArg1->pC0;
        sub_00000001416172B0((Object_1416171B0*)pLocal1, fArg2, 0);
    }
}

// 0x00000001408DB490
void sub_00000001408DB490(void* pArg1)
{
    g_0000000149E90470 = ((Interface_1408DB490*)pArg1)->vf14(0);
    g_0000000149E90474 = 1;
}

// 0x00000001408DB9E0
void* sub_00000001408DB9E0(Object_1408DB9E0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530((Object_1415B00B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CB4CB0;
    pArg1->n88 = 1;
    return pArg1;
}

// 0x00000001408DBA40
void* sub_00000001408DBA40(Object_1408DBA40* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001408DB9E0((Object_1408DB9E0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CB4D30;
    pArg1->p90 = nullptr;
    sub_0000000140339830(&pArg1->n98);
    pArg1->pC0 = nullptr;
    pArg1->nC8 = 0;
    pArg1->nC9 = 0;
    pArg1->fCC = 0.2f;
    return pArg1;
}

// 0x00000001408DBB10
void* sub_00000001408DBB10(Object_1408DBB10* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001408DBA40((Object_1408DBA40*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CB4DF0;
    pArg1->fD0 = -0.5f;
    pArg1->fD4 = -23.0f;
    sub_0000000140385CB0(&pArg1->nD8);
    pArg1->n1F8 = 0;
    pArg1->n1FC = 0;
    pArg1->p200 = nullptr;
    pArg1->f208 = 0.0f;
    pArg1->n20C = 0;
    pArg1->p210 = nullptr;
    return pArg1;
}

// 0x00000001408DBCB0
void sub_00000001408DBCB0(Unk_14113A160* pThis)
{
    pThis->pVtable = &(*(const void* const*)g_0000000145CB4D30);
    FreeBuffer(reinterpret_cast<char*>(pThis) + 0x98);
    sub_00000001408DBC80(pThis);
}

// 0x00000001408DBD00
float sub_00000001408DBD00(Object_1408DBD00* pArg1)
{
    sub_0000000140356B90((Object_140356B90*)(&pArg1->nD8));
    return ((float(*)(void*))sub_00000001408DBCB0)(pArg1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001408DBE60, 0x00000001408DBED0
