// Source/D2Client/Game/BVT/ProcessAmazonBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Assert.h"
#include "D2Client/BVTPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Class_140810500_Table_1407F3250;
struct Class_1408106C0_Table_1407F3250_in106C0;
struct Element_1403D49E0;
struct Element_1408D0170;
struct Element_1408D0170_in106C0;
struct Empty;
struct Object_140810500;
struct Object_140810500_1;
struct Object_140810500_2;
struct Object_1408106C0;
struct Object_1408106C0_1;
struct Object_1408106C0_2;
struct Object_140810FF0;
struct Object_140811100;
struct Object_140811300;
struct Object_140811410;
struct Object_140811520;
struct Object_140811630;
struct sub_0000000140383FB0_Arg;
struct sub_0000000149E8DDA0_Static;


struct Class_140810500_Table_1407F3250
{
    void Table_1407F3250(std::initializer_list<Element_1408D0170>, void*);   // 0x0000000140768EF0
};
struct Class_1408106C0_Table_1407F3250_in106C0
{
    void Table_1407F3250(std::initializer_list<Element_1408D0170_in106C0>, void*);   // 0x0000000140768EF0
};
struct Element_1408D0170
{
    Element_1408D0170(Object_140811410, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140811300, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140811100, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1408D0170_in106C0
{
    Element_1408D0170_in106C0(Object_140811630, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in106C0(Object_140810FF0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in106C0(Object_140811520, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170_in106C0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Empty
{
    char _unk0x00[0x1];
};
struct Object_140810500
{
    int n00;                            // 0x00
};
struct Object_140810500_1
{
    int n00;                            // 0x00
};
struct Object_140810500_2
{
    void* _unk0x00[3];
};
struct Object_1408106C0
{
    int n00;                            // 0x00
};
struct Object_1408106C0_1
{
    int n00;                            // 0x00
};
struct Object_1408106C0_2
{
    void* _unk0x00[3];
};
struct Object_140810FF0
{
    Object_140810FF0(Empty);   // 0x0000000140810FF0
    Object_140810FF0(const Object_140810FF0&);
    void* _unk0x00[5];
};
struct Object_140811100
{
    Object_140811100(int);   // 0x0000000140811100
    Object_140811100(const Object_140811100&);
    void* _unk0x00[5];
};
struct Object_140811300
{
    Object_140811300(Empty);   // 0x0000000140811300
    Object_140811300(const Object_140811300&);
    void* _unk0x00[5];
};
struct Object_140811410
{
    Object_140811410(int);   // 0x0000000140811410
    Object_140811410(const Object_140811410&);
    void* _unk0x00[5];
};
struct Object_140811520
{
    Object_140811520(int);   // 0x0000000140811520
    Object_140811520(const Object_140811520&);
    void* _unk0x00[5];
};
struct Object_140811630
{
    Object_140811630(int);   // 0x0000000140811630
    Object_140811630(const Object_140811630&);
    void* _unk0x00[5];
};
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    void* _unk0x00[1];
};


namespace By_10500
{
Element_1408D0170 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}
namespace By_106C0
{
Element_1408D0170_in106C0 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}

void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it

void sub_0000000140813CA0(void* pArg1);
void sub_0000000140813EE0(int* pArg1);
void sub_0000000140814020(void* pArg1);


// 0x0000000140810500
void sub_0000000140810500()
{
    int nLocal1 = 15;
    Object_140810500_2 tLocal4;
    int nLocal2;
    unsigned char nLocal5;
    int nLocal3;
    ((Class_140810500_Table_1407F3250*)(&tLocal4))->Table_1407F3250(std::initializer_list<Element_1408D0170>{ By_10500::sub_00000001408D0170(0), Element_1408D0170(Object_140811410(((Object_140810500*)sub_00000001408135B0(&nLocal2, &nLocal1))->n00), (void*)3000), Element_1408D0170(Object_140811300(Empty{}), (void*)3000), Element_1408D0170(Object_140811100(((Object_140810500_1*)sub_00000001408134C0(&nLocal3, &nLocal1))->n00), (void*)3000) }, sub_00000001407680E0(&nLocal5));
    sub_00000001408CD280(&tLocal4);
    ((sub_0000000149E8DDA0_Static*)(&tLocal4))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x00000001408106C0
void sub_00000001408106C0()
{
    int nLocal1 = 32;
    Object_1408106C0_2 tLocal4;
    int nLocal2;
    unsigned char nLocal5;
    int nLocal3;
    ((Class_1408106C0_Table_1407F3250_in106C0*)(&tLocal4))->Table_1407F3250(std::initializer_list<Element_1408D0170_in106C0>{ By_106C0::sub_00000001408D0170(0), Element_1408D0170_in106C0(Object_140811630(((Object_1408106C0*)sub_0000000140813610(&nLocal2, &nLocal1))->n00), (void*)3000), Element_1408D0170_in106C0(Object_140810FF0(Empty{}), (void*)3000), Element_1408D0170_in106C0(Object_140811520(((Object_1408106C0_1*)sub_00000001408135E0(&nLocal3, &nLocal1))->n00), (void*)3000) }, sub_00000001407680E0(&nLocal5));
    sub_00000001408CD280(&tLocal4);
    ((sub_0000000149E8DDA0_Static*)(&tLocal4))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x0000000140813CA0
void sub_0000000140813CA0(void* pArg1)
{
    void* pLocal1 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(UnitGetControl(UnitGetControlIndex())), 1, 310);
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAmazonBVT.cpp"
    D2_ASSERT_TEXT(StatsGetState((UNIT*)pLocal1, 2), "StatsGetState(monster, UNIT_STATE_POISON)");
}

// 0x0000000140813EE0
void sub_0000000140813EE0(int* pArg1)
{
    sub_00000001407567D0(*pArg1, 0);
    unsigned char nLocal1;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"monster player 310", sub_0000000140335370(&nLocal1)));
    unsigned char nLocal2;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"monfreeze 1", sub_0000000140335370(&nLocal2)));
    unsigned char nLocal3;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"god 0", sub_0000000140335370(&nLocal3)));
    unsigned char nLocal4;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"mongod 0", sub_0000000140335370(&nLocal4)));
    sub_00000001407568D0(2);
}

// 0x0000000140814020
void sub_0000000140814020(void* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAmazonBVT.cpp"
    D2_ASSERT_TEXT(RosterPetsCountOfType((UNIT*)pLocal1, 2, 0) == 1, "RosterPetsCountOfType(player, EPETTYPE_VALKYRIE, false) == 1");
}

