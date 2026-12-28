// Source/D2Client/Game/BVT/ProcessToggleSDAndHDBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/BVTPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Element_1403D49E0;
struct Empty;
struct Object_1407BF7C0;
struct Object_1407C0960;
struct Object_1407C0A60;
struct Object_1407C0B60;
struct Object_1407C0C60;
struct Object_1407C0D60;
struct Object_1407C0E60;
struct Object_1407C0F60;
struct Object_1407C1060;
struct Object_1407C1160;
struct Object_1407C1260;
struct Object_1407C1360;
struct Object_1407C1460;
struct Object_1407C1660;
struct Object_1407C1860;
struct Object_1407C6260;
struct Object_1407C6820;
struct Object_1407C6820_1;
struct SaveSystem;
struct sub_00000001419998F0_SaveContainer;
struct sub_0000000149E8DDA0_Static;


struct Element_1403D49E0
{
    Element_1403D49E0(Object_1407C1060, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407C0B60, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407C0E60, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407C0960, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407C0F60, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407C1260, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407C1460, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407C1660, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407C0D60, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407C0A60, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407C1160, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407C1360, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407C0C60, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407C1860, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Empty
{
    char _unk0x00[0x1];
};
struct Object_1407BF7C0
{
    void* _unk0x00[3];
};
struct Object_1407C0960
{
    Object_1407C0960(Empty);   // 0x00000001407C0960
    Object_1407C0960(const Object_1407C0960&);
    void* _unk0x00[5];
};
struct Object_1407C0A60
{
    Object_1407C0A60(Empty);   // 0x00000001407C0A60
    Object_1407C0A60(const Object_1407C0A60&);
    void* _unk0x00[5];
};
struct Object_1407C0B60
{
    Object_1407C0B60(Empty);   // 0x00000001407C0B60
    Object_1407C0B60(const Object_1407C0B60&);
    void* _unk0x00[5];
};
struct Object_1407C0C60
{
    Object_1407C0C60(Empty);   // 0x00000001407C0C60
    Object_1407C0C60(const Object_1407C0C60&);
    void* _unk0x00[5];
};
struct Object_1407C0D60
{
    Object_1407C0D60(Empty);   // 0x00000001407C0D60
    Object_1407C0D60(const Object_1407C0D60&);
    void* _unk0x00[5];
};
struct Object_1407C0E60
{
    Object_1407C0E60(Empty);   // 0x00000001407C0E60
    Object_1407C0E60(const Object_1407C0E60&);
    void* _unk0x00[5];
};
struct Object_1407C0F60
{
    Object_1407C0F60(Empty);   // 0x00000001407C0F60
    Object_1407C0F60(const Object_1407C0F60&);
    void* _unk0x00[5];
};
struct Object_1407C1060
{
    Object_1407C1060(Empty);   // 0x00000001407C1060
    Object_1407C1060(const Object_1407C1060&);
    void* _unk0x00[5];
};
struct Object_1407C1160
{
    Object_1407C1160(Empty);   // 0x00000001407C1160
    Object_1407C1160(const Object_1407C1160&);
    void* _unk0x00[5];
};
struct Object_1407C1260
{
    Object_1407C1260(Empty);   // 0x00000001407C1260
    Object_1407C1260(const Object_1407C1260&);
    void* _unk0x00[5];
};
struct Object_1407C1360
{
    Object_1407C1360(Empty);   // 0x00000001407C1360
    Object_1407C1360(const Object_1407C1360&);
    void* _unk0x00[5];
};
struct Object_1407C1460
{
    Object_1407C1460(Empty);   // 0x00000001407C1460
    Object_1407C1460(const Object_1407C1460&);
    void* _unk0x00[5];
};
struct Object_1407C1660
{
    Object_1407C1660(Empty);   // 0x00000001407C1660
    Object_1407C1660(const Object_1407C1660&);
    void* _unk0x00[5];
};
struct Object_1407C1860
{
    Object_1407C1860(Empty);   // 0x00000001407C1860
    Object_1407C1860(const Object_1407C1860&);
    void* _unk0x00[5];
};
struct Object_1407C6260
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
    virtual void Slot24();
};
struct Object_1407C6820
{
    void* _unk0x00[3];
};
struct Object_1407C6820_1
{
    unsigned char n00;                      // 0x00
};
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};
struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    sub_0000000149E8DDA0_Static();   // 0x0000000140768F90
    // iblis: differs a constructor
    void* _unk0x00[1];
};

extern int g_0000000149E8DF48;   // 0x0000000149E8DF48
extern void* g_0000000149982310;   // 0x0000000149982310


void sub_000000014076A1A0(void*, std::initializer_list<Element_1403D49E0>);   // 0x000000014076A1A0

void sub_00000001407C6260(void* pArg1);
void sub_00000001407C65D0(void* pArg1);
void sub_00000001407C6610(void* pArg1, sub_00000001419998F0_SaveContainer* pArg2);
void sub_00000001407C67C0(void* pArg1);
void sub_00000001407C6820(void* pArg1);
void sub_00000001407C68E0(void* pArg1);
void sub_00000001407C69C0(void* pArg1);
void sub_00000001407C6AA0(void* pArg1);


// 0x00000001407BF7C0
void sub_00000001407BF7C0()
{
    Object_1407BF7C0 tLocal1;
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::sub_0000000149E8DDA0_Static();
    if (!sub_0000000140336690())
    {
        sub_000000014076A1A0(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_1407C1060(Empty{}), (void*)3000), Element_1403D49E0(Object_1407C0B60(Empty{}), (void*)3000), Element_1403D49E0(Object_1407C0E60(Empty{}), (void*)3000), Element_1403D49E0(Object_1407C0960(Empty{}), (void*)3000), Element_1403D49E0(Object_1407C0F60(Empty{}), (void*)3000), Element_1403D49E0(Object_1407C1260(Empty{}), (void*)3000), Element_1403D49E0(Object_1407C1460(Empty{}), (void*)3000), Element_1403D49E0(Object_1407C1660(Empty{}), (void*)3000), Element_1403D49E0(Object_1407C0D60(Empty{}), (void*)3000), Element_1403D49E0(Object_1407C0A60(Empty{}), (void*)3000), Element_1403D49E0(Object_1407C1160(Empty{}), (void*)3000), Element_1403D49E0(Object_1407C1360(Empty{}), (void*)3000), Element_1403D49E0(Object_1407C0C60(Empty{}), (void*)3000), Element_1403D49E0(Object_1407C1860(Empty{}), (void*)3000) });
    }
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x00000001407C6260
void sub_00000001407C6260(void* pArg1)
{
    if (sub_0000000140336690())
    {
        void* pLocal1 = UISystem::GetPanel("OnlinePlayModeModal");
        Object_1407C6260* pLocal2 = (Object_1407C6260*)sub_00000001406A2C30(pLocal1, (void*)"Offline");
        pLocal2->Slot24();
    }
}

// 0x00000001407C65D0
void sub_00000001407C65D0(void* pArg1)
{
    sub_00000001408CEF80(g_0000000149E8DF48);
}

// 0x00000001407C6610
void sub_00000001407C6610(void* pArg1, sub_00000001419998F0_SaveContainer* pArg2)
{
    sub_00000001419998F0(pArg2, 1);
}

// 0x00000001407C67C0
void sub_00000001407C67C0(void* pArg1)
{
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessToggleSDAndHDBVT.cpp"
    D2_ASSERT(D2HDGetHDRendererOn() == true);
}

// 0x00000001407C6820
void sub_00000001407C6820(void* pArg1)
{
    void* pLocal1 = SaveSystem::Get();
    void* pLocal2 = g_0000000149982310;
    Object_1407C6820 tLocal3;
    sub_00000001419D0A00(pLocal1, &tLocal3, 0, pLocal2);
    Object_1407C6820_1 tLocal4 = {};
    sub_00000001407C1DC0(&tLocal3, tLocal4.n00);
    sub_000000014041C7D0(&tLocal3);
}

// 0x00000001407C68E0
void sub_00000001407C68E0(void* pArg1)
{
    sub_00000001408CF150(g_0000000149982310);
}

// 0x00000001407C69C0
void sub_00000001407C69C0(void* pArg1)
{
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessToggleSDAndHDBVT.cpp"
    D2_ASSERT_TEXT(UnitGetControl(UnitGetControlIndex()), "UnitGetControl()");
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessToggleSDAndHDBVT.cpp"
    D2_ASSERT_TEXT(D2HDGetHDRendererOn() == 1, "D2HDGetHDRendererOn() == true");
}

// 0x00000001407C6AA0
void sub_00000001407C6AA0(void* pArg1)
{
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessToggleSDAndHDBVT.cpp"
    D2_ASSERT_TEXT(!D2HDGetHDRendererOn(), "D2HDGetHDRendererOn() == false");
}

