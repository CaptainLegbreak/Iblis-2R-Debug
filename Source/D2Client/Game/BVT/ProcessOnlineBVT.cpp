// Source/D2Client/Game/BVT/ProcessOnlineBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 16 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include <cstdlib>
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Records.h"
#include "D2Client/BVTPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define UnitGetClass(u) UnitGetClassEx((u), __FILE__, __LINE__)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014048B790(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014040C4B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Element_1403D49E0;
struct Element_1403D49E0_in28EA0;
struct Empty;
struct Extra2_140768EF0;
struct Interface_14082F320;
struct Interface_14082F850;
struct Interface_14082FCB0;
struct LootFilterString;
struct Object_14038FF10;
struct Object_140828B90;
struct Object_140828B90_1;
struct Object_140828B90_2;
struct Object_140828EA0;
struct Object_140828EA0_1;
struct Object_140828EA0_2;
struct Object_140828EA0_3;
struct Object_140828EA0_4;
struct Object_140829230;
struct Object_140829230_1;
struct Object_140829230_2;
struct Object_140829230_3;
struct Object_140829380;
struct Object_140829380_1;
struct Object_140829380_2;
struct Object_14082A200;
struct Object_14082A400;
struct Object_14082A500;
struct Object_14082A700;
struct Object_14082A800;
struct Object_14082A900;
struct Object_14082AA00;
struct Object_14082AB00;
struct Object_14082AC00;
struct Object_14082AE00;
struct Object_14082AF00;
struct Object_14082F320;
struct Object_14082F320_1;
struct Object_14082F320_2;
struct Object_14082F510;
struct Object_14082F850;
struct Object_14082F850_1;
struct Object_1415EC9C0;
struct Object_1437A95D0;
struct Object_1437A95D0_3;
struct OnlineServices;
struct sub_00000001403C03E0_Pair;
struct sub_0000000149E8DDA0_Static;
struct sub_0000000149E8DDA0_Static_in28EA0;

enum
{
    PLAYERCLASS_DEFAULT = 0,
    GT_JOIN_MULTIPLAYER = 2,
};

struct Element_1403D49E0
{
    Element_1403D49E0(Object_14082AF00, void*);   // 0x00000001403D49E0
    Element_1403D49E0(Object_14082A500, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14082AA00, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14082A700, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14082A900, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1403D49E0_in28EA0
{
    Element_1403D49E0_in28EA0(Object_14082AE00, void*);   // 0x00000001403D49E0
    Element_1403D49E0_in28EA0(Object_14082AB00, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in28EA0(Object_14082AC00, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in28EA0(Object_14082A800, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in28EA0(Object_14082A400, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in28EA0(Object_14082A200, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0_in28EA0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Empty
{
    char _unk0x00[0x1];
};
struct Extra2_140768EF0
{
    Extra2_140768EF0();   // 0x00000001407680E0
    // iblis: differs a constructor
};
struct Interface_14082F320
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};
struct Interface_14082F850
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};
struct Interface_14082FCB0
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};
struct Object_14038FF10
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
struct Object_140828B90
{
    void* _unk0x00[3];
};
struct Object_140828B90_1
{
    void* _unk0x00[3];
};
struct Object_140828B90_2
{
    char _unk0x00[0x11F8];
    int n11F8;                          // 0x11F8
};
struct Object_140828EA0
{
    void* _unk0x00[3];
};
struct Object_140828EA0_1
{
    void* _unk0x00[3];
};
struct Object_140828EA0_2
{
    void* _unk0x00[3];
};
struct Object_140828EA0_3
{
    char _unk0x00[0x11F8];
    int n11F8;                          // 0x11F8
};
struct Object_140828EA0_4
{
    long long _unk0x00[7];
};
struct Object_140829230
{
    char _unk0x00[0x11FD];
    unsigned char n11FD;                // 0x11FD
};
struct Object_140829230_1
{
    void* _unk0x00[5];
};
struct Object_140829230_2
{
    void* _unk0x00[2];
};
struct Object_140829230_3
{
    long long _unk0x00[5];
};
struct Object_140829380
{
    char _unk0x00[0x140D];
    unsigned char n140D;                // 0x140D
};
struct Object_140829380_1
{
    long long _unk0x00[98];
};
struct Object_140829380_2
{
    void* _unk0x00[5];
};
struct Object_14082A200
{
    Object_14082A200(Empty);   // 0x000000014082A200
    Object_14082A200(const Object_14082A200&);
    void* _unk0x00[5];
};
struct Object_14082A400
{
    Object_14082A400(Empty);   // 0x000000014082A400
    Object_14082A400(const Object_14082A400&);
    void* _unk0x00[5];
};
struct Object_14082A500
{
    Object_14082A500(Empty);   // 0x000000014082A500
    Object_14082A500(const Object_14082A500&);
    void* _unk0x00[5];
};
struct Object_14082A700
{
    Object_14082A700(Empty);   // 0x000000014082A700
    Object_14082A700(const Object_14082A700&);
    void* _unk0x00[5];
};
struct Object_14082A800
{
    Object_14082A800(Empty);   // 0x000000014082A800
    Object_14082A800(const Object_14082A800&);
    void* _unk0x00[5];
};
struct Object_14082A900
{
    Object_14082A900(Empty);   // 0x000000014082A900
    Object_14082A900(const Object_14082A900&);
    void* _unk0x00[5];
};
struct Object_14082AA00
{
    Object_14082AA00(Empty);   // 0x000000014082AA00
    Object_14082AA00(const Object_14082AA00&);
    void* _unk0x00[5];
};
struct Object_14082AB00
{
    Object_14082AB00(Empty);   // 0x000000014082AB00
    Object_14082AB00(const Object_14082AB00&);
    void* _unk0x00[5];
};
struct Object_14082AC00
{
    Object_14082AC00(Empty);   // 0x000000014082AC00
    Object_14082AC00(const Object_14082AC00&);
    void* _unk0x00[5];
};
struct Object_14082AE00
{
    Object_14082AE00(Empty);   // 0x000000014082AE00
    Object_14082AE00(const Object_14082AE00&);
    void* _unk0x00[5];
};
struct Object_14082AF00
{
    Object_14082AF00(Empty);   // 0x000000014082AF00
    Object_14082AF00(const Object_14082AF00&);
    void* _unk0x00[5];
};
struct Object_14082F320
{
    char _unk0x00[0x11FD];
    unsigned char n11FD;                // 0x11FD
};
struct Object_14082F320_1
{
    long long _unk0x00[5];
};
struct Object_14082F320_2
{
    void* _unk0x00[2];
};
struct Object_14082F510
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
struct Object_14082F850
{
    long long _unk0x00[5];
};
struct Object_14082F850_1
{
    void* _unk0x00[2];
};
struct OnlineServices { static bool IsFullySignedIn(); };   // 0x00000001403F6670
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    void* _unk0x00[1];
};
struct sub_0000000149E8DDA0_Static_in28EA0
{
    ~sub_0000000149E8DDA0_Static_in28EA0();   // 0x000000014076A100
    sub_0000000149E8DDA0_Static_in28EA0();   // 0x0000000140768F90
    // iblis: differs a constructor
    void* _unk0x00[1];
};

extern void* g_00000001499868E0;   // 0x00000001499868E0
extern char g_0000000149E8E898[];   // 0x0000000149E8E898
extern int gfGameRunning;   // 0x0000000149D2BB08
extern int gnGameType;   // 0x0000000149D2BB1C


void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it

void sub_000000014082F160(void* pTest);
void sub_000000014082F320(void* pArg1);
void sub_000000014082F510(void* pArg1);
void sub_000000014082F7A0(void* pArg1);
void sub_000000014082F850(void* pArg1);
void sub_000000014082F9A0(void* pArg1);
void sub_000000014082FB20(void* pArg1);
void sub_000000014082FCB0(void* pArg1);
void sub_000000014082FE00(void* pUnused);
void sub_0000000140830080(void* pArg1);
void sub_00000001408301D0(void* pArg1);

extern "C" char* strtok(char*, const char*);

// 0x0000000140828B90
void sub_0000000140828B90()
{
    Object_140828B90 tLocal1;
    ((void*(*)(void*, void*, int))sub_00000001408CFCA0)(&tLocal1, g_00000001499868E0, 0);
    Object_140828B90_1 tLocal2;
    ((void(*)(void*, std::initializer_list<Element_1403D49E0>, const Extra2_140768EF0&))sub_0000000140768EF0)(&tLocal2, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_14082A500(Empty{}), (void*)3000), Element_1403D49E0(Object_14082AA00(Empty{}), (void*)3000), Element_1403D49E0(Object_14082A700(Empty{}), (void*)3000), Element_1403D49E0(Object_14082A900(Empty{}), (void*)3000) }, Extra2_140768EF0());
    void* pLocal3 = sub_0000000140790B60(&tLocal2);
    void* pLocal4 = sub_0000000140772C20(&tLocal2);
    void* pLocal5 = sub_0000000140790B60(&tLocal1);
    sub_00000001407838D0(&tLocal1, pLocal5, pLocal4, pLocal3);
    int nLocal6 = 0;
    for (; nLocal6 < ((Object_140828B90_2*)GetGlobalInitParams())->n11F8; ++nLocal6)
    {
        sub_0000000140831D50(&tLocal1, g_0000000149E8E898);
    }
    ((void(*)(void*, const Element_1403D49E0&))sub_0000000140790BC0)(&tLocal1, Element_1403D49E0(Object_14082AF00(Empty{}), (void*)3000));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal2))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x0000000140828EA0
void sub_0000000140828EA0()
{
    Object_140828EA0 tLocal1;
    ((sub_0000000149E8DDA0_Static_in28EA0*)(&tLocal1))->sub_0000000149E8DDA0_Static_in28EA0::sub_0000000149E8DDA0_Static_in28EA0();
    if (!sub_0000000140336690())
    {
        Object_140828EA0_1 tLocal2;
        sub_000000014081F810(&tLocal1, ((void*(*)(void*, void*, int))sub_00000001408CFCA0)(&tLocal2, g_00000001499868E0, 0));
        ((sub_0000000149E8DDA0_Static_in28EA0*)(&tLocal2))->sub_0000000149E8DDA0_Static_in28EA0::~sub_0000000149E8DDA0_Static_in28EA0();
        Object_140828EA0_2 tLocal3;
        unsigned char nLocal4;
        ((void(*)(void*, std::initializer_list<Element_1403D49E0_in28EA0>, void*))sub_0000000140768EF0)(&tLocal3, std::initializer_list<Element_1403D49E0_in28EA0>{ Element_1403D49E0_in28EA0(Object_14082AB00(Empty{}), (void*)3000), Element_1403D49E0_in28EA0(Object_14082AC00(Empty{}), (void*)3000), Element_1403D49E0_in28EA0(Object_14082A800(Empty{}), (void*)3000), Element_1403D49E0_in28EA0(Object_14082A400(Empty{}), (void*)3000), Element_1403D49E0_in28EA0(Object_14082A200(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal4));
        void* pLocal5 = sub_0000000140790B60(&tLocal3);
        void* pLocal6 = sub_0000000140772C20(&tLocal3);
        void* pLocal7 = sub_0000000140790B60(&tLocal1);
        sub_00000001407838D0(&tLocal1, pLocal7, pLocal6, pLocal5);
        int nLocal8 = 0;
        for (; nLocal8 < ((Object_140828EA0_3*)GetGlobalInitParams())->n11F8; ++nLocal8)
        {
            sub_0000000140831D50(&tLocal1, g_0000000149E8E898);
        }
        Object_140828EA0_4 tLocal9;
        sub_0000000140790BC0(&tLocal1, &((Element_1403D49E0_in28EA0*)(&tLocal9))->Element_1403D49E0_in28EA0::Element_1403D49E0_in28EA0(Object_14082AE00(Empty{}), (void*)3000));
        ((Element_1403D49E0_in28EA0*)(&tLocal9))->Element_1403D49E0_in28EA0::~Element_1403D49E0_in28EA0();
        ((sub_0000000149E8DDA0_Static_in28EA0*)(&tLocal3))->sub_0000000149E8DDA0_Static_in28EA0::~sub_0000000149E8DDA0_Static_in28EA0();
    }
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static_in28EA0*)(&tLocal1))->sub_0000000149E8DDA0_Static_in28EA0::~sub_0000000149E8DDA0_Static_in28EA0();
}

// 0x0000000140829230
void* sub_0000000140829230(void* pArg1)
{
    int nLocal2;
    void* pLocal1 = sub_0000000140335370(&nLocal2);
    void* pLocal3 = &((Object_140829230*)GetGlobalInitParams())->n11FD;
    Object_140829230_1 tLocal4;
    sub_00000001403353E0(&tLocal4, pLocal3, (unsigned long long)pLocal1);
    if (bcIsStrNullOrEmpty((char*)sub_000000014033DC20(&tLocal4)))
    {
        Object_140829230_2 tLocal5;
        sub_00000001437A9AF0(&tLocal5);
        Object_140829230_3 tLocal6;
        sub_00000001437A95D0((Object_1437A95D0_3*)(&tLocal6), 37, (Object_1437A95D0*)(&tLocal5));
        sub_0000000140387B90((LootFilterString*)(&tLocal4), strtok((char*)(&tLocal6), "-"));
    }
    sub_0000000140335390(pArg1, &tLocal4);
    FreeBuffer(*(Buffer*)(&tLocal4));
    return pArg1;
}

// 0x0000000140829320
int sub_0000000140829320(int nArg1)
{
    int nLocal1 = 10;
    int nLocal2 = rand() % 100 <= 50 ? 1 : -1;
    return nArg1 + nLocal2 * 10;
}

// 0x0000000140829380
void sub_0000000140829380(void* pArg1)
{
    void* pLocal1 = &((Object_140829380*)GetGlobalInitParams())->n140D;
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT_TEXT(!bcIsStrNullOrEmpty((char*)pLocal1), "!bcIsStrNullOrEmpty(bvtOutputDir)");
    if (!sub_00000001437975D0(pLocal1))
    {
        int nLocal2 = sub_0000000143797690(pLocal1, 1);
    }
    Object_140829380_1 tLocal3;
    sub_0000000140340B00(&tLocal3, (void*)"%s/%s", pLocal1, pArg1);
    sub_0000000140485370(&tLocal3, &tLocal3, (void*)".txt");
    void* pLocal4;
    Class_1434F20F0_0(&pLocal4);
    int nLocal5 = sub_0000000143791140(&pLocal4, &tLocal3, 4, 0);
    if (sub_000000014033AD30(&nLocal5))
    {
        Object_140829380_2 tLocal6;
        unsigned char nLocal7;
        sub_00000001403353E0(&tLocal6, (void const*)"ready", (unsigned long long)sub_0000000140335370(&nLocal7));
        int nLocal8 = (int)(long long)sub_000000014033EFC0(&tLocal6);
        void* pLocal9 = sub_000000014033DC20(&tLocal6);
        int nLocal11;
        int nLocal10 = bcWriteFile(&pLocal4, pLocal9, nLocal8, &nLocal11);
        bcCloseFile(&pLocal4);
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    sub_0000000143790650(&pLocal4);
}

// 0x000000014082F160
void sub_000000014082F160(void* pTest)
{
    UNIT* player = UnitGetControl(UnitGetControlIndex());
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT(player);
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT(UnitGetClass(player) == PLAYERCLASS_DEFAULT);
}

// 0x000000014082F320
void sub_000000014082F320(void* pArg1)
{
    void* pLocal1 = UISystem::GetPanel("JoinGamePanel");
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT_TEXT_MESSAGE(pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1), "createGamePanel && createGamePanel->GetVisible()", "JoinGamePanel does not exist");
    unsigned char nLocal3;
    void* pLocal2 = sub_0000000140335370(&nLocal3);
    void* pLocal4 = &((Object_14082F320*)GetGlobalInitParams())->n11FD;
    Object_14082F320_1 tLocal5;
    sub_00000001403353E0(&tLocal5, pLocal4, (unsigned long long)pLocal2);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT_TEXT(!bcIsStrNullOrEmpty((char*)sub_000000014033DC20(&tLocal5)), "!bcIsStrNullOrEmpty(gameName.c_str())");
    void* pLocal6 = sub_000000014082CE60(pLocal1, (void*)"NameInput");
    Object_14082F320_2 tLocal7;
    ((sub_00000001403C03E0_Pair*)(&tLocal5))->Make(&tLocal7);
    sub_0000000141603830(pLocal6, &tLocal7);
    void* pLocal8 = sub_00000001406A2C30(pLocal1, (void*)"JoinButton");
    ((Interface_14082F320*)pLocal8)->vf24();
    FreeBuffer(*(Buffer*)(&tLocal5));
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))
// 0x000000014082F510
void sub_000000014082F510(void* pArg1)
{
    sub_00000001408CF2C0(g_00000001499868E0);
    if (!sub_0000000140336690())
    {
        void* pLocal1 = UISystem::GetPanel("MainMenuPanel");
        Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_00000001406A2C30(pLocal1, (void*)"SecondaryContextButton");
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
        D2_ASSERT_TEXT_MESSAGE(pLocal2 && sub_000000014038FF10(pLocal2), "lobbyButton && lobbyButton->GetVisible()", "Lobby button does not exist");
        pLocal2->Slot24();
        return;
    }
    void* pLocal3 = UISystem::GetPanel("MainMenuButtonRibbon");
    Object_14082F510* pLocal4 = (Object_14082F510*)sub_00000001406A2C30(pLocal3, (void*)"QuickPlayButton");
    pLocal4->Slot24();
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014048B790(&site, message); }() && (__debugbreak(), 0))))

// 0x000000014082F7A0
void sub_000000014082F7A0(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = UnitGetGameX(pLocal1);
    int nLocal3 = UnitGetGameY(pLocal1);
    int nLocal4 = sub_0000000140829320(nLocal2);
    int nLocal5 = sub_0000000140829320(nLocal3);
    int nLocal6 = 1;
    int nLocal7;
    UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6)), pLocal1, nLocal4, nLocal5);
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))
// 0x000000014082F850
void sub_000000014082F850(void* pArg1)
{
    if (!sub_0000000140336690())
    {
        void* pLocal1 = UISystem::GetPanel("CreateGamePanel");
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
        D2_ASSERT_TEXT_MESSAGE(pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1), "createGamePanel && createGamePanel->GetVisible()", "CreateGamePanel does not exist");
        void* pLocal2 = sub_000000014082CE60(pLocal1, (void*)"GameNameInput");
        Object_14082F850 tLocal4;
        void* pLocal3 = sub_0000000140829230(&tLocal4);
        Object_14082F850_1 tLocal5;
        ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal5);
        sub_0000000141603830(pLocal2, &tLocal5);
        FreeBuffer(*(Buffer*)(&tLocal4));
        void* pLocal6 = sub_00000001406A2C30(pLocal1, (void*)"CreateGameButton");
        ((Interface_14082F850*)pLocal6)->vf24();
    }
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014048B790(&site, message); }() && (__debugbreak(), 0))))

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))
// 0x000000014082F9A0
void sub_000000014082F9A0(void* pArg1)
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("LobbyBackgroundPanel");
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT_TEXT_MESSAGE(pLocal1 && sub_000000014038FF10(pLocal1), "lobbyBackgroundPanel && lobbyBackgroundPanel->GetVisible()", "We are not on the lobby screen when we expected to be");
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014048B790(&site, message); }() && (__debugbreak(), 0))))

// 0x000000014082FB20
void sub_000000014082FB20(void* pArg1)
{
    UNIT* player = UnitGetControl(UnitGetControlIndex());
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT(player);
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT_TEXT(!UnitGetClassEx(player, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"), 148), "UnitGetClass(player) == PLAYERCLASS_DEFAULT");
    if (GetGlobalInitParams()->n11FC)
        sub_0000000140829380((void*)((char const*)"game_ready"));
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))
// 0x000000014082FCB0
void sub_000000014082FCB0(void* pArg1)
{
    if (!sub_0000000140336690())
    {
        void* pLocal1 = UISystem::GetPanel("LobbyBackgroundPanel");
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
        D2_ASSERT_TEXT_MESSAGE(pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1), "lobbyBackgroundPanel && lobbyBackgroundPanel->GetVisible()", "We are not on the lobby screen when we expected to be");
        void* pLocal2 = sub_00000001406B5E40(pLocal1, (void*)"LobbyTabs");
        sub_00000001415EB2B0((Object_1415EC9C0*)pLocal2, 0, 0);
        return;
    }
    void* pLocal3 = UISystem::GetPanel("PlayPanel");
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014040C4B0(pLocal3 && sub_000000014038FF10((Object_14038FF10*)pLocal3), "playPanel && playPanel->GetVisible()", "PlayPanel doesn't exist or isn't visible.");
    void* pLocal4 = sub_00000001406A2C30(pLocal3, (void*)"SoloPlay");
    ((Interface_14082FCB0*)pLocal4)->vf24();
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014048B790(&site, message); }() && (__debugbreak(), 0))))

// 0x000000014082FE00
void sub_000000014082FE00(void* pUnused)
{
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT(OnlineServices::IsFullySignedIn());
    sub_0000000140829380("client_online");
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140830080
void sub_0000000140830080(void* pArg1)
{
    sub_00000001408CF2C0(g_00000001499868E0);
    void* pLocal1 = UISystem::GetPanel("MainMenuPanel");
    Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_00000001406A2C30(pLocal1, (void*)"SecondaryContextButton");
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT_TEXT_MESSAGE(pLocal2 && sub_000000014038FF10(pLocal2), "lobbyButton && lobbyButton->GetVisible()", "Lobby button does not exist");
    pLocal2->Slot24();
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014048B790(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001408301D0
void sub_00000001408301D0(void* pArg1)
{
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT(gnGameType == GT_JOIN_MULTIPLAYER && gfGameRunning);
}

