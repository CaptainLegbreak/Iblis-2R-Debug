// Source/D2Client/Game/BVT/ProcessWarlockBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 13 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Assert.h"
#include "D2Client/BVTPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Class_1408155F0_Table_1407F3250;
struct Element_1403D49E0;
struct Element_1408D0170;
struct Element_1408D0170_in157F0;
struct Empty;
struct Empty_140817000;
struct Empty_140817200;
struct Empty_140817300;
struct Empty_140817400;
struct Empty_140817500;
struct Empty_140817600;
struct Empty_140817700;
struct Empty_140817800;
struct Empty_140817900;
struct Empty_140817A00;
struct Empty_140817C00;
struct Empty_140817D00;
struct Empty_140818020;
struct Empty_140818120;
struct Empty_140818220;
struct Empty_140818430;
struct Object_1408152C0;
struct Object_1408152C0_2;
struct Object_1408155F0;
struct Object_1408155F0_1;
struct Object_1408155F0_2;
struct Object_1408155F0_3;
struct Object_140817000;
struct Object_140817100;
struct Object_140817200;
struct Object_140817300;
struct Object_140817400;
struct Object_140817500;
struct Object_140817600;
struct Object_140817700;
struct Object_140817800;
struct Object_140817900;
struct Object_140817A00;
struct Object_140817C00;
struct Object_140817D00;
struct Object_140817E10;
struct Object_140817F20;
struct Object_140818020;
struct Object_140818120;
struct Object_140818220;
struct Object_140818330;
struct Object_140818430;
struct Object_140818540;
struct Object_140818750;
struct Object_140820B40;
struct Table_1407F3250_in157F0;
struct Table_1408157F0_in157F0;
struct Type_140817F20;
struct sub_0000000140383FB0_Arg;
struct sub_0000000140383FB0_Arg_in202D0;
struct sub_0000000149E8DDA0_Static;
struct sub_0000000149E8DDA0_Static_in155F0;

enum
{
    EPETTYPE_BINDDEMON = 21,
    EPETTYPE_DEMON = 20,
};

struct Class_1408155F0_Table_1407F3250
{
    void Table_1407F3250(std::initializer_list<Element_1408D0170>, void*);   // 0x0000000140768EF0
};
struct Element_1403D49E0
{
    Element_1403D49E0(Object_140817400, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140817000, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140817900, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140817800, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140817F20, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140818120, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140817C00, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140818220, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1408D0170
{
    Element_1408D0170(Object_140818540, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140818330, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140817100, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140818750, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1408D0170_in157F0
{
    Element_1408D0170_in157F0(Object_140817600, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in157F0(Object_140817200, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in157F0(Object_140817700, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in157F0(Object_140817A00, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in157F0(Object_140818020, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in157F0(Object_140817500, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in157F0(Object_140817E10, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in157F0(Object_140817D00, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in157F0(Object_140818430, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in157F0(Object_140817300, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170_in157F0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Empty
{
    char _unk0x00[0x1];
};
struct Empty_140817000 {};
struct Empty_140817200 {};
struct Empty_140817300 {};
struct Empty_140817400 {};
struct Empty_140817500 {};
struct Empty_140817600 {};
struct Empty_140817700 {};
struct Empty_140817800 {};
struct Empty_140817900 {};
struct Empty_140817A00 {};
struct Empty_140817C00 {};
struct Empty_140817D00 {};
struct Empty_140818020 {};
struct Empty_140818120 {};
struct Empty_140818220 {};
struct Empty_140818430 {};
struct Object_1408152C0
{
    void* _unk0x00[3];
};
struct Object_1408152C0_2
{
    void* p00;                          // 0x00
};
struct Object_1408155F0
{
    int n00;                            // 0x00
};
struct Object_1408155F0_1
{
    int n00;                            // 0x00
};
struct Object_1408155F0_2
{
    int n00;                            // 0x00
};
struct Object_1408155F0_3
{
    void* _unk0x00[3];
};
struct Object_140817000
{
    Object_140817000(Empty_140817000);   // 0x0000000140817000
    Object_140817000(const Object_140817000&);
    void* _unk0x00[5];
};
struct Object_140817100
{
    Object_140817100(Empty);   // 0x0000000140817100
    Object_140817100(const Object_140817100&);
    void* _unk0x00[5];
};
struct Object_140817200
{
    Object_140817200(Empty_140817200);   // 0x0000000140817200
    Object_140817200(const Object_140817200&);
    void* _unk0x00[5];
};
struct Object_140817300
{
    Object_140817300(Empty_140817300);   // 0x0000000140817300
    Object_140817300(const Object_140817300&);
    void* _unk0x00[5];
};
struct Object_140817400
{
    Object_140817400(Empty_140817400);   // 0x0000000140817400
    Object_140817400(const Object_140817400&);
    void* _unk0x00[5];
};
struct Object_140817500
{
    Object_140817500(Empty_140817500);   // 0x0000000140817500
    Object_140817500(const Object_140817500&);
    void* _unk0x00[5];
};
struct Object_140817600
{
    Object_140817600(Empty_140817600);   // 0x0000000140817600
    Object_140817600(const Object_140817600&);
    void* _unk0x00[5];
};
struct Object_140817700
{
    Object_140817700(Empty_140817700);   // 0x0000000140817700
    Object_140817700(const Object_140817700&);
    void* _unk0x00[5];
};
struct Object_140817800
{
    Object_140817800(Empty_140817800);   // 0x0000000140817800
    Object_140817800(const Object_140817800&);
    void* _unk0x00[5];
};
struct Object_140817900
{
    Object_140817900(Empty_140817900);   // 0x0000000140817900
    Object_140817900(const Object_140817900&);
    void* _unk0x00[5];
};
struct Object_140817A00
{
    Object_140817A00(Empty_140817A00);   // 0x0000000140817A00
    Object_140817A00(const Object_140817A00&);
    void* _unk0x00[5];
};
struct Object_140817C00
{
    Object_140817C00(Empty_140817C00);   // 0x0000000140817C00
    Object_140817C00(const Object_140817C00&);
    void* _unk0x00[5];
};
struct Object_140817D00
{
    Object_140817D00(Empty_140817D00);   // 0x0000000140817D00
    Object_140817D00(const Object_140817D00&);
    void* _unk0x00[5];
};
struct Object_140817E10
{
    Object_140817E10(const char*);   // 0x0000000140817E10
    Object_140817E10(const Object_140817E10&);
    void* _unk0x00[5];
};
struct Object_140817F20
{
    Object_140817F20(Type_140817F20*);   // 0x0000000140817F20
    Object_140817F20(const Object_140817F20&);
    void* _unk0x00[5];
};
struct Object_140818020
{
    Object_140818020(Empty_140818020);   // 0x0000000140818020
    Object_140818020(const Object_140818020&);
    void* _unk0x00[5];
};
struct Object_140818120
{
    Object_140818120(Empty_140818120);   // 0x0000000140818120
    Object_140818120(const Object_140818120&);
    void* _unk0x00[5];
};
struct Object_140818220
{
    Object_140818220(Empty_140818220);   // 0x0000000140818220
    Object_140818220(const Object_140818220&);
    void* _unk0x00[5];
};
struct Object_140818330
{
    Object_140818330(int);   // 0x0000000140818330
    Object_140818330(const Object_140818330&);
    void* _unk0x00[5];
};
struct Object_140818430
{
    Object_140818430(Empty_140818430);   // 0x0000000140818430
    Object_140818430(const Object_140818430&);
    void* _unk0x00[5];
};
struct Object_140818540
{
    Object_140818540(int);   // 0x0000000140818540
    Object_140818540(const Object_140818540&);
    void* _unk0x00[5];
};
struct Object_140818750
{
    Object_140818750(int);   // 0x0000000140818750
    Object_140818750(const Object_140818750&);
    void* _unk0x00[6];
};
struct Object_140820B40
{
    int n00;                            // 0x00
};
struct Table_1407F3250_in157F0
{
    void* _unk0x00[3];

    Table_1407F3250_in157F0(std::initializer_list<Element_1408D0170_in157F0>, void*);   // 0x0000000140768EF0
    // iblis: differs a list of elements is passed
    ~Table_1407F3250_in157F0();   // 0x000000014076A100
    void* sub_0000000140790B60();   // 0x0000000140790B60
    void* sub_0000000140772C20();   // 0x0000000140772C20
    void* sub_00000001407838D0(void*, void*, void*);   // 0x00000001407838D0
    void sub_0000000140790BC0(Element_1408D0170_in157F0&&);   // 0x0000000140790BC0
};
struct Table_1408157F0_in157F0
{
    void* sub_0000000140790B60();   // 0x0000000140790B60
    void* sub_000000014081F810(Table_1407F3250_in157F0&&);   // 0x000000014081F810
    void* sub_00000001408238F0(void*, std::initializer_list<Element_1408D0170_in157F0>);   // 0x00000001408238F0
    // iblis: differs a list of elements is passed
};
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct sub_0000000140383FB0_Arg_in202D0
{
    sub_0000000140383FB0_Arg_in202D0(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg_in202D0(const sub_0000000140383FB0_Arg_in202D0&);
    char _unk0x00[0x120];
};
struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    sub_0000000149E8DDA0_Static();   // 0x0000000140768F90
    // iblis: differs a constructor
    void* _unk0x00[1];
};
struct sub_0000000149E8DDA0_Static_in155F0
{
    ~sub_0000000149E8DDA0_Static_in155F0();   // 0x000000014076A100
    void* _unk0x00[1];
};


namespace By_155F0
{
Element_1408D0170 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs it returns the record by value
}
namespace By_157F0
{
Table_1407F3250_in157F0 sub_00000001408CFCA0(const char*, int);   // 0x00000001408CFCA0
// iblis: differs it returns the record by value
}

void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it
void sub_00000001408238F0(void*, void*, std::initializer_list<Element_1403D49E0>);   // 0x00000001408238F0

void sub_000000014081FB20(void* pArg1);
void sub_000000014081FBD0(void* pArg1);
void sub_000000014081FCD0(void* pArg1);
void sub_000000014081FD50(void* pArg1);
void sub_00000001408200B0(void* pArg1);
bool sub_00000001408202D0(void* pArg1);
int sub_0000000140820490(void* pArg1);
bool sub_00000001408205C0(void* pArg1);
void sub_00000001408207A0(void* pArg1);
void sub_0000000140820B40(Object_140820B40* pArg1);


// 0x00000001408152C0
void sub_00000001408152C0()
{
    void* pLocal1 = (void*)"bvt_demonsave";
    Object_1408152C0 tLocal2;
    ((sub_0000000149E8DDA0_Static*)(&tLocal2))->sub_0000000149E8DDA0_Static::sub_0000000149E8DDA0_Static();
    sub_00000001408157F0((const char*)pLocal1, (Table_1408157F0*)(&tLocal2));
    void* pLocal4;
    sub_00000001408238F0(&tLocal2, sub_0000000140790B60(&tLocal2), std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_140817400(Empty_140817400{}), (void*)3000), Element_1403D49E0(Object_140817000(Empty_140817000{}), (void*)3000), Element_1403D49E0(Object_140817900(Empty_140817900{}), (void*)3000), Element_1403D49E0(Object_140817800(Empty_140817800{}), (void*)3000), Element_1403D49E0(Object_140817F20((Type_140817F20*)((Object_1408152C0_2*)sub_000000014081E520(&pLocal4, &pLocal1))->p00), (void*)3000), Element_1403D49E0(Object_140818120(Empty_140818120{}), (void*)3000), Element_1403D49E0(Object_140817C00(Empty_140817C00{}), (void*)3000), Element_1403D49E0(Object_140818220(Empty_140818220{}), (void*)3000) });
    sub_00000001408CD280(&tLocal2);
    ((sub_0000000149E8DDA0_Static*)(&tLocal2))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x00000001408155F0
void sub_00000001408155F0(int nArg1)
{
    Object_1408155F0_3 tLocal4;
    int nLocal2;
    unsigned char nLocal5;
    int nLocal1;
    int nLocal3;
    ((Class_1408155F0_Table_1407F3250*)(&tLocal4))->Table_1407F3250(std::initializer_list<Element_1408D0170>{ By_155F0::sub_00000001408D0170(7), Element_1408D0170(Object_140818540(((Object_1408155F0*)sub_000000014081E670(&nLocal1, &nArg1))->n00), (void*)3000), Element_1408D0170(Object_140818330(((Object_1408155F0_1*)sub_000000014081E610(&nLocal2, &nArg1))->n00), (void*)3000), Element_1408D0170(Object_140817100(Empty{}), (void*)3000), Element_1408D0170(Object_140818750(((Object_1408155F0_2*)sub_000000014081E700(&nLocal3, &nArg1))->n00), (void*)3000) }, sub_00000001407680E0(&nLocal5));
    sub_00000001408CD280(&tLocal4);
    ((sub_0000000149E8DDA0_Static_in155F0*)(&tLocal4))->sub_0000000149E8DDA0_Static_in155F0::~sub_0000000149E8DDA0_Static_in155F0();
}

// 0x00000001408157F0
void sub_00000001408157F0(const char* szName, Table_1408157F0* pSteps)
{
    ((Table_1408157F0_in157F0*)pSteps)->sub_000000014081F810(By_157F0::sub_00000001408CFCA0(szName, 7));
    const char* pResult;
    ((Table_1408157F0_in157F0*)pSteps)->sub_00000001408238F0(((Table_1408157F0_in157F0*)pSteps)->sub_0000000140790B60(), std::initializer_list<Element_1408D0170_in157F0>{
        Element_1408D0170_in157F0(Object_140817600(Empty_140817600{}), (void*)3000),
        Element_1408D0170_in157F0(Object_140817200(Empty_140817200{}), (void*)3000),
        Element_1408D0170_in157F0(Object_140817700(Empty_140817700{}), (void*)3000),
        Element_1408D0170_in157F0(Object_140817A00(Empty_140817A00{}), (void*)3000),
        Element_1408D0170_in157F0(Object_140818020(Empty_140818020{}), (void*)3000),
        Element_1408D0170_in157F0(Object_140817500(Empty_140817500{}), (void*)100),
        Element_1408D0170_in157F0(Object_140817E10(*sub_000000014081E4F0(&pResult, &szName)), (void*)3000),
        Element_1408D0170_in157F0(Object_140817D00(Empty_140817D00{}), (void*)3000),
        Element_1408D0170_in157F0(Object_140818430(Empty_140818430{}), (void*)3000),
        Element_1408D0170_in157F0(Object_140817300(Empty_140817300{}), (void*)3000) });
}

// 0x000000014081FB20
void sub_000000014081FB20(void* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT_TEXT(RosterPetsCountOfType((UNIT*)pLocal1, 21, 0) == 1, "RosterPetsCountOfType(player, EPETTYPE_BINDDEMON, false) == 1");
}

// 0x000000014081FBD0
void sub_000000014081FBD0(void* pArg1)
{
    int nLocal1 = 373;
    sub_00000001407567D0(373, 0);
    sub_0000000140756940(373);
}

// 0x000000014081FCD0
void sub_000000014081FCD0(void* pArg1)
{
    sub_00000001408CF8D0(7);
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT_TEXT(!RosterPetsCountOfType((UNIT*)pLocal1, 21, 0), "RosterPetsCountOfType(player, EPETTYPE_BINDDEMON, false) == 0");
}

// 0x000000014081FD50
void sub_000000014081FD50(void* pArg1)
{
    int nLocal1 = 382;
    sub_00000001407567D0(382, 0);
    sub_0000000140756940(382);
    unsigned char nLocal2;
    ((bool(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"monster player 21", sub_0000000140335370(&nLocal2)));
    unsigned char nLocal3;
    ((bool(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"monai 1", sub_0000000140335370(&nLocal3)));
}

// 0x00000001408200B0
void sub_00000001408200B0(void* pArg1)
{
    UNIT* player = UnitGetControl(UnitGetControlIndex());
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT(RosterPetsCountOfType(player, EPETTYPE_BINDDEMON, false) == 0);
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT(RosterPetsCountOfType(player, EPETTYPE_DEMON, false) == 1);
}

// 0x00000001408202D0
bool sub_00000001408202D0(void* pArg1)
{
    UNIT* monster = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(UnitGetControl(UnitGetControlIndex())), 1, 21);
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT(monster != nullptr);
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT(UnitGetType(monster) == UNIT_MONSTER);
    unsigned char nLocal1;
    ((float(*)(sub_0000000140383FB0_Arg_in202D0))sub_000000014036A8A0)(sub_0000000140383FB0_Arg_in202D0((void*)"setbinddemonchance 101", sub_0000000140335370(&nLocal1)));
    int nLocal2 = UnitGetClassEx(monster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp", 96);
    int nLocal3 = UnitGetType(monster);
    return ((bool(*)(int, int, int))sub_0000000140756110)(nLocal3, nLocal2, 1);
}

// 0x0000000140820490
int sub_0000000140820490(void* pArg1)
{
    return ((int(*)(int))sub_00000001408CF8D0)(7);
}

// 0x00000001408205C0
bool sub_00000001408205C0(void* pArg1)
{
    UNIT* player = UnitGetControl(UnitGetControlIndex());
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT(RosterPetsCountOfType(player, EPETTYPE_BINDDEMON, false) == 1);
    unsigned char nLocal1;
    return ((bool(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"monai 0", sub_0000000140335370(&nLocal1)));
}

// 0x00000001408207A0
void sub_00000001408207A0(void* pArg1)
{
    UNIT* player = UnitGetControl(UnitGetControlIndex());
#line 170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT(RosterPetsCountOfType(player, EPETTYPE_BINDDEMON, false) == 0);
}

// 0x0000000140820B40
void sub_0000000140820B40(Object_140820B40* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT_TEXT(RosterPetsCountOfType((UNIT*)pLocal1, 20, 0) == 1, "RosterPetsCountOfType(player, EPETTYPE_DEMON, false) == 1");
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}

