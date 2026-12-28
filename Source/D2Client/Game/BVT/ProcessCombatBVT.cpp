// Source/D2Client/Game/BVT/ProcessCombatBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 20 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include <new>
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/BVTPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Class_1408155F0_Table_1407F3250;
struct D2SettingStrc;
struct Element_1403D49E0;
struct Element_1403D49E0_inE5A10;
struct Element_1408D0170;
struct Empty;
struct Empty_1407E7930;
struct Interface_1407EFDA0;
struct Name_1407E57E0;
struct Object_1407E5060;
struct Object_1407E5A10;
struct Object_1407E7030;
struct Object_1407E7430;
struct Object_1407E7830;
struct Object_1407E7930;
struct Object_1407E7D30;
struct Object_1407E7F40;
struct Object_1407E8050;
struct Object_1407E8360;
struct Object_1407E8470;
struct Object_1407EBD40;
struct Object_1407EBD40_1;
struct Object_1407EC7C0;
struct Object_1407F0190;
struct Object_1407F0270;
struct Object_1407F06E0;
struct Object_1407F1B30;
struct Object_142A48110;
struct Temp_140386350;
struct Test_1407E57E0;
struct Value_1407E7F40;
struct sub_0000000140383FB0_Arg;
struct sub_0000000149E8DDA0_Static;


struct Class_1408155F0_Table_1407F3250
{
    void Table_1407F3250(std::initializer_list<Element_1408D0170>, void*);   // 0x0000000140768EF0
};
struct Element_1403D49E0
{
    Element_1403D49E0(Object_1407E7830, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407E7030, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407E7430, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1403D49E0_inE5A10
{
    Element_1403D49E0_inE5A10(Object_1407E7D30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_inE5A10(Object_1407E8050, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0_inE5A10();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1408D0170
{
    Element_1408D0170(Object_1407E7930, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1407E7F40, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1407E8470, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1407E8360, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Empty
{
    char _unk0x00[0x1];
};
struct Empty_1407E7930 {};
struct Interface_1407EFDA0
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
struct Name_1407E57E0
{
    long long _unk0x00[68];
};
struct Object_1407E5060
{
    void* _unk0x00[3];
};
struct Object_1407E5A10
{
    void* _unk0x00[3];
};
struct Object_1407E7030
{
    Object_1407E7030(Empty);   // 0x00000001407E7030
    Object_1407E7030(const Object_1407E7030&);
    void* _unk0x00[5];
};
struct Object_1407E7430
{
    Object_1407E7430(Empty);   // 0x00000001407E7430
    Object_1407E7430(const Object_1407E7430&);
    void* _unk0x00[5];
};
struct Object_1407E7830
{
    Object_1407E7830(Empty);   // 0x00000001407E7830
    Object_1407E7830(const Object_1407E7830&);
    void* _unk0x00[5];
};
struct Object_1407E7930
{
    Object_1407E7930(Empty_1407E7930);   // 0x00000001407E7930
    Object_1407E7930(const Object_1407E7930&);
    void* _unk0x00[5];
};
struct Object_1407E7D30
{
    Object_1407E7D30(Empty);   // 0x00000001407E7D30
    Object_1407E7D30(const Object_1407E7D30&);
    void* _unk0x00[5];
};
struct Object_1407E7F40
{
    Object_1407E7F40(Value_1407E7F40);   // 0x00000001407E7F40
    Object_1407E7F40(const Object_1407E7F40&);
    void* _unk0x00[5];
};
struct Object_1407E8050
{
    Object_1407E8050(Empty);   // 0x00000001407E8050
    Object_1407E8050(const Object_1407E8050&);
    void* _unk0x00[6];
};
struct Object_1407E8360
{
    Object_1407E8360(int);   // 0x00000001407E8360
    Object_1407E8360(const Object_1407E8360&);
    void* _unk0x00[5];
};
struct Object_1407E8470
{
    Object_1407E8470(int);   // 0x00000001407E8470
    Object_1407E8470(const Object_1407E8470&);
    void* _unk0x00[5];
};
struct Object_1407EBD40
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_1407EBD40_1
{
    long long _unk0x00[3];
};
struct Object_1407EC7C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1407F0190
{
    void* _unk0x00[36];
};
struct Object_1407F0270
{
    unsigned char n00;                      // 0x00
};
struct Object_1407F06E0
{
    int n00;                            // 0x00
};
struct Object_1407F1B30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142A48110
{
    void sub_0000000142A48110(int);   // 0x0000000142A48110
};
struct Temp_140386350
{
    ~Temp_140386350();   // 0x0000000140386350
    void* _unk0x00[1];
};
struct Test_1407E57E0
{
    void* _unk0x00[3];
};
struct Value_1407E7F40
{
    Value_1407E7F40(void*);   // 0x00000001407EDD40
    Value_1407E7F40(const Value_1407E7F40&);
    long long _unk0x00[67];
};
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    void* _unk0x00[1];
};



void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it

void sub_00000001407EA900(void* pArg1, void* pArg2);
void* sub_00000001407EBD40(void* pArg1);
void sub_00000001407EC7C0(Object_1407EC7C0* pArg1, void* pArg2);
void sub_00000001407EF3A0(void* pArg1);
void sub_00000001407EF420(void* pArg1);
void sub_00000001407EF770(void* pArg1);
bool sub_00000001407EF880(void* pArg1);
void sub_00000001407EFDA0(void* pArg1);
void sub_00000001407EFEB0(void* pArg1);
void sub_00000001407EFF60(void* pArg1);
float sub_00000001407F0190(void* pArg1);
bool sub_00000001407F0200(void* pArg1);
float sub_00000001407F0270(Object_1407F0270* pArg1);
void sub_00000001407F0420(void* pArg1);
void sub_00000001407F06E0(Object_1407F06E0* pArg1);
bool sub_00000001407F07E0(int* pArg1);
void sub_00000001407F1B30(Object_1407F1B30* pArg1, void* pArg2);


// 0x00000001407E5060
void sub_00000001407E5060()
{
    Object_1407E5060 tLocal1;
    unsigned char nLocal2;
    sub_0000000140768EF0(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_1407E7830(Empty{}), (void*)3000), Element_1403D49E0(Object_1407E7030(Empty{}), (void*)3000), Element_1403D49E0(Object_1407E7430(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x00000001407E57E0
void sub_00000001407E57E0()
{
    int nCount = 5;
    Name_1407E57E0 tName;
    sub_0000000140384020(&tName);
    sub_00000001404109E0(&tName, (void*)"monster player %i", 5);
    int nResult2;
    int nResult3;
    Test_1407E57E0 tTest;
    unsigned char nAllocator;
    ((Class_1408155F0_Table_1407F3250*)(&tTest))->Table_1407F3250(std::initializer_list<Element_1408D0170>{
        Element_1408D0170(Object_1407E7930(Empty_1407E7930{}), (void*)3000),
        Element_1408D0170(Object_1407E7F40(Value_1407E7F40(&tName)), (void*)3000),
        Element_1408D0170(Object_1407E8470(*sub_00000001407EDEA0(&nResult2, &nCount)), (void*)3000),
        Element_1408D0170(Object_1407E8360(*sub_00000001407EDE40(&nResult3, &nCount)), (void*)3000) }, sub_00000001407680E0(&nAllocator));
    sub_00000001408CD280(&tTest);
    ((sub_0000000149E8DDA0_Static*)(&tTest))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
    ((Temp_140386350*)(&tName))->Temp_140386350::~Temp_140386350();
}

// 0x00000001407E5A10
void sub_00000001407E5A10()
{
    Object_1407E5A10 tLocal1;
    unsigned char nLocal2;
    ((void(*)(void*, std::initializer_list<Element_1403D49E0_inE5A10>, void*))sub_0000000140768EF0)(&tLocal1, std::initializer_list<Element_1403D49E0_inE5A10>{ Element_1403D49E0_inE5A10(Object_1407E7D30(Empty{}), (void*)3000), Element_1403D49E0_inE5A10(Object_1407E8050(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x00000001407EA900
void sub_00000001407EA900(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x220, pArg1);
    void* pLocal2 = sub_00000001407ECE60(pArg2);
    sub_00000001407E7E90(pLocal1, pLocal2);
}

// 0x00000001407EBD40
void* sub_00000001407EBD40(void* pArg1)
{
    Object_1407EBD40 tLocal1;
    tLocal1.p00 = (void*)0x220;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_1407EBD40_1*)pArg1 = *(Object_1407EBD40_1*)(&tLocal1);
    return pArg1;
}

// 0x00000001407EC7C0
void sub_00000001407EC7C0(Object_1407EC7C0* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x220, pArg2);
    void* pLocal2 = sub_00000001407ED700(sub_00000001407F21B0(&pArg1->n08));
    sub_00000001407E7E90(pLocal1, pLocal2);
}

// 0x00000001407EF3A0
void sub_00000001407EF3A0(void* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat((UNIT*)pLocal1, 14, 0) == 100, "StatsGetCurrentStat(player, STATS_GOLD) == 100");
}

// 0x00000001407EF420
void sub_00000001407EF420(void* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat((UNIT*)pLocal1, 6, 0) < StatsGetCurrentMaxHP((UNIT*)pLocal1), "StatsGetCurrentStat(player, STATS_HITPOINTS) < StatsGetCurrentMaxHP(player)");
}

// 0x00000001407EF770
void sub_00000001407EF770(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = sub_000000014059D690(0x20646C67);
    ROOM* pLocal3 = UnitGetRoom(pLocal1);
    UNIT* pLocal4 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(pLocal3, 4, nLocal2);
    int nLocal5 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp", 86);
    int nLocal6 = 22;
    int nLocal7;
    UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6)), pLocal1, 4, nLocal5);
}

// 0x00000001407EF880
bool sub_00000001407EF880(void* pArg1)
{
    D2SettingStrc* pLocal1 = sub_00000001404528A0();
    ((Object_142A48110*)pLocal1)->sub_0000000142A48110(1);
    unsigned char nLocal2;
    return ((bool(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"goto 3", sub_0000000140335370(&nLocal2)));
}

// 0x00000001407EFDA0
void sub_00000001407EFDA0(void* pArg1)
{
    void* pLocal1 = UISystem::GetPanel("YouDiedModal");
    void* pLocal2 = sub_00000001406A2C30(pLocal1, (void*)"ContinueButton");
    ((Interface_1407EFDA0*)pLocal2)->vf24();
}

// 0x00000001407EFEB0
void sub_00000001407EFEB0(void* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 59 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT_TEXT(!UnitGetAct((UNIT*)pLocal1), "UnitGetAct(player) == ACT_WILD");
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT_TEXT(UnitIsInTown((UNIT*)pLocal1), "UnitIsInTown(player)");
}

// 0x00000001407EFF60
void sub_00000001407EFF60(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = sub_000000014059D690(0x20646C67);
    ROOM* pLocal3 = UnitGetRoom(pLocal1);
    UNIT* goldPile = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(pLocal3, 4, nLocal2);
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT(goldPile);
    int nLocal4 = UnitGetGameY(goldPile);
    int nLocal5 = UnitGetGameX(goldPile);
    int nLocal6 = 1;
    int nLocal7;
    int nLocal8 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
    UNITMODE_DoUnitAction(nLocal8, pLocal1, nLocal5, nLocal4);
}

// 0x00000001407F0190
float sub_00000001407F0190(void* pArg1)
{
    sub_0000000140BCA1E0(1);
    Object_1407F0190 tLocal1;
    Object_1407F0190* pLocal2 = &tLocal1;
    int nLocal3;
    return sub_000000014036A8A0(sub_0000000140383FB0(pLocal2, (void*)"goto 3", sub_0000000140335370(&nLocal3)));
}

// 0x00000001407F0200
bool sub_00000001407F0200(void* pArg1)
{
    D2SettingStrc* pLocal1 = sub_00000001404528A0();
    ((Object_142A48110*)pLocal1)->sub_0000000142A48110(0);
    unsigned char nLocal2;
    return ((bool(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"goto 3", sub_0000000140335370(&nLocal2)));
}

// 0x00000001407F0270
float sub_00000001407F0270(Object_1407F0270* pArg1)
{
    unsigned char nLocal1;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg(sub_000000014033DC20(&pArg1->n00), sub_0000000140335370(&nLocal1)));
    unsigned char nLocal2;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"monfreeze 1", sub_0000000140335370(&nLocal2)));
    unsigned char nLocal3;
    return ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"mongod 0", sub_0000000140335370(&nLocal3)));
}

// 0x00000001407F0420
void sub_00000001407F0420(void* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = UnitGetGameY((UNIT*)pLocal1);
    int nLocal3 = UnitGetGameX((UNIT*)pLocal1);
    unsigned char nLocal4 = GameGetVersion();
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT_TEXT(UnitFindNearestXY(nLocal4, pLocal1, nLocal3, nLocal2, 0, (void*)UnitIsMonster), "UnitFindNearestXY(GameGetVersion(), player, UnitGetGameX(player), UnitGetGameY(player), 0, UnitIsMonster)");
}

// 0x00000001407F06E0
void sub_00000001407F06E0(Object_1407F06E0* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = pArg1->n00;
    void* pLocal3 = UnitGetRoom((UNIT*)pLocal1);
    void* pLocal4 = UNITFINDS_FindUnitInNeighboredRooms((ROOM*)pLocal3, 1, nLocal2);
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat((UNIT*)pLocal4, 6, 0) < StatsGetCurrentMaxHP((UNIT*)pLocal4), "StatsGetCurrentStat(monster, STATS_HITPOINTS) < StatsGetCurrentMaxHP(monster)");
}

// 0x00000001407F07E0
bool sub_00000001407F07E0(int* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = *pArg1;
    ROOM* pLocal3 = UnitGetRoom(pLocal1);
    UNIT* monster = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(pLocal3, 1, nLocal2);
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT(monster);
    int nLocal4 = UnitGetGameY(monster);
    int nLocal5 = UnitGetGameX(monster);
    int nLocal6 = 1;
    int nLocal7;
    int nLocal8 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
    UNITMODE_DoUnitAction(nLocal8, pLocal1, nLocal5, nLocal4);
    return ((bool(*)(int, int, int))sub_0000000140756110)(1, *pArg1, 0);
}

// 0x00000001407F1B30
void sub_00000001407F1B30(Object_1407F1B30* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x220, pArg2);
    void* pLocal2 = sub_00000001407F21B0(&pArg1->n08);
    sub_00000001407E6A00(pLocal1, pLocal2);
}

