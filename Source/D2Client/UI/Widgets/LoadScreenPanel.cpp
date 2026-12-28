// Source/D2Client/UI/Widgets/LoadScreenPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 18 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"

#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140366280(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct IAllocator_415AEB00;
struct Object_140365630;
struct Object_140365630_1;
struct Object_1403658D0;
struct Object_1403658D0_1;
struct Object_140365B90;
struct Object_140365D40;
struct Object_140365E40;
struct Object_140365E40_1;
struct Object_1403669A0;
struct Object_140366DC0;
struct Object_140367000;
struct Object_140367050;
struct Object_1403673C0;
struct Object_140367560;
struct Object_1415B7850;
struct Owner_00000001413418C0;
struct Renderer;
struct S;
struct sub_00000001415F2B80_Object;


typedef void (*Fn_140367000)(void*, void*, int);
struct IAllocator_415AEB00
{
    Object_140367000* pVtbl;                // 0x00
};
struct Object_140365630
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_140365630_1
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_1403658D0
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_1403658D0_1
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_140365B90
{
    long long _unk0x00[18];
};
struct Object_140365D40
{
    char _unk0x00[0x168];
    Object_1415B7850* p168;                 // 0x168
};
struct Object_140365E40
{
    char _unk0x00[0x110];
};
struct Object_140365E40_1
{
    char _unk0x00[0x110];
};
struct Object_1403669A0
{
    char _unk0x00[0xB8];
};
struct Object_140366DC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    unsigned char n180;                 // 0x180
    char _unk0x181[0x27];
    unsigned char n1A8;                 // 0x1A8
};
struct Object_140367000
{
    char _unk0x00[0x8];
    Fn_140367000 p08;                       // 0x08
};
struct Object_140367050
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_140367560
{
    unsigned char n00;                      // 0x00
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x170];
    Object_1403658D0* p170;                 // 0x170
    Object_1403658D0_1* p178;               // 0x178
};
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
struct S
{
    char base;                              // 0x00
    char _unk0x01[0xF];
    char f2;                                // 0x10
    void* qword18;                          // 0x18
    char f1;                                // 0x20
    char _unk0x21[0x7];
    char f3;                                // 0x28
    char _unk0x29[0x27];
    char n50;                               // 0x50
    char _unk0x51[0x2F];
    char n80;                               // 0x80
    char _unk0x81[0x7];
    char n88;                               // 0x88
    char _unk0x89[0xF7];
    char n180;                              // 0x180
    char _unk0x181[0x27];
    char n1A8;                              // 0x1A8
    char _unk0x1A9[0x57];
    char n200;                              // 0x200
    char _unk0x201[0x62F];
    char n830;                              // 0x830
    char _unk0x831[0x27];
    char n858;                              // 0x858
    char _unk0x859[0x32F];
    char nB88;                              // 0xB88
    char _unk0xB89[0x27];
    char nBB0;                              // 0xBB0
};
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x000000014158EFD0
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x168];
    Object_1415B7850* p168;                 // 0x168
    Object_140365630* p170;                 // 0x170
    Object_140365630_1* p178;               // 0x178
    unsigned char n180;                     // 0x180
    char _unk0x181[0x27];
    unsigned char n1A8;                     // 0x1A8
};

extern unsigned char g_0000000149D2B8E0;   // 0x0000000149D2B8E0
extern void* g_0000000149947260;   // 0x0000000149947260
extern long long g_0000000149947268;   // 0x0000000149947268
extern char g_0000000145B9BE90[];   // 0x0000000145B9BE90





// 0x0000000140365630
void sub_0000000140365630(LoadScreenPanel* pThis)
{
    Object_1415B7850* pLocal1 = (Object_1415B7850*)sub_0000000140366710(pThis, (void*)"LoadingScreenImage");
    if (pLocal1)
    {
        pThis->m_loadingScreenImage = pLocal1;
        if (!sub_0000000140F44B20())
        {
            Object_1415B7850* pLocal2 = (Object_1415B7850*)pThis->m_loadingScreenImage;
            sub_00000001415B8980(pLocal2, &pThis->m_englishFilename.pData);
        }
        else
        {
            Object_1415B7850* pLocal3 = (Object_1415B7850*)pThis->m_loadingScreenImage;
            sub_00000001415B8980(pLocal3, &pThis->m_nonEnglishFilename.pData);
        }
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LoadScreenPanel.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_00000001415B6E30(sub_0000000140367480((Object_1415B7850*)pThis->m_loadingScreenImage)), "m_loadingScreenImage->GetSprite()->IsValid()", "Loading screen image could not be loaded; open char progress bar sizing will be off");
        Object_1415B7850* pLocal4 = (Object_1415B7850*)pThis->m_loadingScreenImage;
        sub_00000001415B7850(pLocal4, 0);
    }
    Object_140365630* pLocal5 = (Object_140365630*)sub_0000000140366750(pThis, (void*)"LoadingBar");
    if (pLocal5)
    {
        pThis->p170 = pLocal5;
        ((Object_140365630*)pThis->p170)->Slot9(0);
        ((Object_140365630*)pThis->p170)->Slot10(0);
    }
    Object_140365630_1* pLocal6 = (Object_140365630_1*)sub_0000000140366790(pThis, (void*)"LoadingBarBorder");
    if (pLocal6)
    {
        pThis->p178 = pLocal6;
        ((Object_140365630_1*)pThis->p178)->Slot9(0);
        ((Object_140365630_1*)pThis->p178)->Slot10(0);
    }
    sub_00000001415B01F0(pThis);
}

// 0x00000001403658D0
void sub_00000001403658D0(LoadScreenPanel* pThis)
{
    int nLocal1 = sub_0000000140369570();
    if ((nLocal1 == 5 || nLocal1 == 7 || nLocal1 == 6 || nLocal1 == 8) && !g_0000000149D2B8E0 && (Object_1403658D0*)pThis->p170)
    {
        int nLocal2 = sub_0000000140482E40();
        Object_1403658D0* pLocal3 = (Object_1403658D0*)pThis->p170;
        sub_00000001403667D0(pLocal3, nLocal2, 255);
        ((Object_1403658D0*)pThis->p170)->Slot9(true);
        ((Object_1403658D0*)pThis->p170)->Slot10(true);
        if ((Object_1403658D0_1*)pThis->p178)
        {
            ((Object_1403658D0_1*)pThis->p178)->Slot9(true);
            ((Object_1403658D0_1*)pThis->p178)->Slot10(true);
        }
    }
    if (PrismCutsceneIsPlaying())
        sub_0000000142A4D940(0);
    else
        sub_0000000142A4D940(1);
    Update_1415B02A0(pThis);
}

// 0x0000000140365A90
void sub_0000000140365A90(LoadScreenPanel* pThis)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    sub_0000000140365DD0(pLocal1);
    Object_140367560* pLocal2 = (Object_140367560*)Renderer::GetInstance();
    sub_0000000140367560(pLocal2, 2);
    sub_0000000140365E40(pThis);
    sub_0000000143E35C50();
    sub_0000000140482E00(0, 0);
    if ((*(Object_1415B7850**)&pThis->m_loadingScreenImage))
    {
        Object_1415B7850* pLocal3 = (*(Object_1415B7850**)&pThis->m_loadingScreenImage);
        sub_00000001415B7850(pLocal3, 0);
    }
    OnOpened(pThis);
}

// 0x0000000140365B20
void sub_0000000140365B20(LoadScreenPanel* pThis)
{
    long long nLocal1 = (long long)TIME_GetNanoseconds();
    sub_0000000140365E00(nLocal1);
    OnClosed(pThis);
    if (!PrismCutsceneIsPlaying())
    {
        void* pLocal2 = sub_0000000142B78350();
        sub_0000000140367560((Object_140367560*)pLocal2, 0xFFFF);
        sub_00000001403673C0((Object_1403673C0*)sub_0000000142B78350());
    }
    sub_0000000142A4D940(0);
}

// 0x0000000140365B90
void sub_0000000140365B90(LoadScreenPanel* pThis, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_140365B90 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        sub_000000014158F900();
        return;
    }
    OnMessage((Widget*)pThis, pArg2);
}

// 0x0000000140365D40
void sub_0000000140365D40(Object_140365D40* pArg1, int nArg2)
{
    if (pArg1->p168)
    {
        int nLocal1 = sub_00000001415B69A0(sub_0000000140367480(pArg1->p168));
        Object_1415B7850* pLocal2 = pArg1->p168;
        int nLocal3 = nLocal1 - 1;
        int nLocal4 = 0;
        int nLocal5 = *(int*)sub_0000000140352A80(&nArg2, &nLocal4, &nLocal3);
        sub_00000001415B7850(pLocal2, nLocal5);
    }
}

// 0x0000000140365DD0
void sub_0000000140365DD0(void* pArg1)
{
    g_0000000149947260 = pArg1;
    g_0000000149947268 = -1;
}

// 0x0000000140365E00
void sub_0000000140365E00(long long nValue)
{
    g_0000000149947268 = nValue;
}

// 0x0000000140365E20
void* sub_0000000140365E20()
{
    return g_0000000149947260;
}

// 0x0000000140365E40
void sub_0000000140365E40(LoadScreenPanel* pThis)
{
    Object_140365E40 tLocal1;
    sub_0000000140367BA0(&tLocal1, (void*)"%s\\Palette\\Loading\\pal.dat", "data\\global");
    Object_140365E40_1 tLocal2;
    sub_0000000140367BA0(&tLocal2, (void*)"%s\\Palette\\Loading\\pal.pl2", "data\\global");
    sub_00000001416D3B80(&tLocal1, &tLocal2);
}

// 0x00000001403667D0
void sub_00000001403667D0(void* pArg1, int nArg2, int nArg3)
{
    float fLocal1 = nArg3 ? (float)nArg2 / (float)nArg3 : 0.0f;
    sub_00000001415B8DB0(pArg1, fLocal1);
}

// 0x00000001403669A0
void sub_00000001403669A0(Object_1403669A0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_0000000140367270(pArg1, 0);
    }
}

// 0x0000000140366DC0
void* Object_1403673E0(LoadScreenPanel* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_0000000145B9BE90;
    pThis->m_loadingScreenImage = 0;
    pThis->p170 = 0;
    pThis->p178 = 0;
    sub_0000000140339830(&pThis->m_englishFilename.pData);
    sub_0000000140339830(&pThis->m_nonEnglishFilename.pData);
    return (Object_140366DC0*)pThis;
}

// 0x0000000140366F80
void sub_0000000140366F80(LoadScreenPanel* pThis)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)&pThis->m_nonEnglishFilename.pData);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)&pThis->m_englishFilename.pData);
    sub_00000001415B5CC0(pThis);
}

// 0x0000000140367000
void sub_0000000140367000(void* pArg1)
{
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    pLocal1->pVtbl->p08(pLocal1, pArg1, 4);
}

// 0x0000000140367050
void sub_0000000140367050(void* pArg1)
{
    Object_140367050* pLocal1 = (Object_140367050*)sub_000000014158EFD0();
    pLocal1->Slot4(pArg1);
}

// 0x0000000140367200
int sub_0000000140367200(void* pArg1, void* pArg2)
{
    return sub_00000001403678C0(pArg2, 0x811C9DC5);
}

// 0x0000000140367230
int sub_0000000140367230(int nArg1, int nArg2)
{
    return nArg1 | nArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140366150, 0x00000001403672C0
