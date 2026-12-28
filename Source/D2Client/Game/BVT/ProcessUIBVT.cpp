// Source/D2Client/Game/BVT/ProcessUIBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 36 functions in the order the Debug program has them.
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
struct Element_1403D49E0_in57760;
struct Element_1403D49E0_in57A10;
struct Element_1403D49E0_in57C90;
struct Element_1403D49E0_in57DF0;
struct Empty;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_14074C0B0;
struct Object_140756E30;
struct Object_140757760;
struct Object_140757A10;
struct Object_140757C90;
struct Object_140757DF0;
struct Object_14075A3E0;
struct Object_14075A7E0;
struct Object_14075A8E0;
struct Object_14075A9E0;
struct Object_14075ABE0;
struct Object_14075AFE0;
struct Object_14075B1E0;
struct Object_14075B3E0;
struct Object_14075B4E0;
struct Object_14075B5E0;
struct Object_14075B8E0;
struct Object_14075B9E0;
struct Object_14075BAE0;
struct Object_14075BBE0;
struct Object_14075BEE0;
struct Object_14075C2E0;
struct Object_14075C3E0;
struct Object_14075C4E0;
struct Object_14075C6E0;
struct Object_14075C7E0;
struct Object_14075C8E0;
struct Object_14075C9E0;
struct Object_14075CAE0;
struct Object_14075CBE0;
struct Object_14075CDE0;
struct Object_14075CEE0;
struct Object_1407657B0;
struct Object_1407657B0_1;
struct Object_14076ADB0;
struct Object_14076B100;
struct Object_14076BA50;
struct Object_14076C390;
struct Object_14076C7A0;
struct Object_14076CB20;
struct Object_14076D6B0;
struct Object_1407715D0;
struct Object_142A47E70;
struct Setting_0000000140093760;
struct sub_0000000149E8DDA0_Static;
struct sub_0000000149E8DDA0_Static_in57760;


struct Element_1403D49E0
{
    Element_1403D49E0(Object_14075C4E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075B1E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075C6E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075A7E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075B5E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075BAE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075AFE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075A8E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1403D49E0_in57760
{
    Element_1403D49E0_in57760(Object_14075CDE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57760(Object_14075BBE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57760(Object_14075B3E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57760(Object_14075A3E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57760(Object_14075C7E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57760(Object_14075CAE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57760(Object_14075ABE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0_in57760();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1403D49E0_in57A10
{
    Element_1403D49E0_in57A10(Object_14075C2E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57A10(Object_14075C3E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57A10(Object_14075CBE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57A10(Object_14075CEE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57A10(Object_14075C8E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57A10(Object_14075B8E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0_in57A10();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1403D49E0_in57C90
{
    Element_1403D49E0_in57C90(Object_14075B4E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57C90(Object_14075B9E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0_in57C90();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1403D49E0_in57DF0
{
    Element_1403D49E0_in57DF0(Object_14075C9E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57DF0(Object_14075A9E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in57DF0(Object_14075BEE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0_in57DF0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Empty
{
    char _unk0x00[0x1];
};
struct Object_140355A80
{
    char _unk0x00[0x120];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140756E30
{
    void* _unk0x00[3];
};
struct Object_140757760
{
    void* _unk0x00[3];
};
struct Object_140757A10
{
    void* _unk0x00[3];
};
struct Object_140757C90
{
    void* _unk0x00[3];
};
struct Object_140757DF0
{
    void* _unk0x00[3];
};
struct Object_14075A3E0
{
    Object_14075A3E0(Empty);   // 0x000000014075A3E0
    Object_14075A3E0(const Object_14075A3E0&);
    void* _unk0x00[5];
};
struct Object_14075A7E0
{
    Object_14075A7E0(Empty);   // 0x000000014075A7E0
    Object_14075A7E0(const Object_14075A7E0&);
    void* _unk0x00[5];
};
struct Object_14075A8E0
{
    Object_14075A8E0(Empty);   // 0x000000014075A8E0
    Object_14075A8E0(const Object_14075A8E0&);
    void* _unk0x00[6];
};
struct Object_14075A9E0
{
    Object_14075A9E0(Empty);   // 0x000000014075A9E0
    Object_14075A9E0(const Object_14075A9E0&);
    void* _unk0x00[5];
};
struct Object_14075ABE0
{
    Object_14075ABE0(Empty);   // 0x000000014075ABE0
    Object_14075ABE0(const Object_14075ABE0&);
    void* _unk0x00[6];
};
struct Object_14075AFE0
{
    Object_14075AFE0(Empty);   // 0x000000014075AFE0
    Object_14075AFE0(const Object_14075AFE0&);
    void* _unk0x00[5];
};
struct Object_14075B1E0
{
    Object_14075B1E0(Empty);   // 0x000000014075B1E0
    Object_14075B1E0(const Object_14075B1E0&);
    void* _unk0x00[5];
};
struct Object_14075B3E0
{
    Object_14075B3E0(Empty);   // 0x000000014075B3E0
    Object_14075B3E0(const Object_14075B3E0&);
    void* _unk0x00[5];
};
struct Object_14075B4E0
{
    Object_14075B4E0(Empty);   // 0x000000014075B4E0
    Object_14075B4E0(const Object_14075B4E0&);
    void* _unk0x00[5];
};
struct Object_14075B5E0
{
    Object_14075B5E0(Empty);   // 0x000000014075B5E0
    Object_14075B5E0(const Object_14075B5E0&);
    void* _unk0x00[5];
};
struct Object_14075B8E0
{
    Object_14075B8E0(Empty);   // 0x000000014075B8E0
    Object_14075B8E0(const Object_14075B8E0&);
    void* _unk0x00[6];
};
struct Object_14075B9E0
{
    Object_14075B9E0(Empty);   // 0x000000014075B9E0
    Object_14075B9E0(const Object_14075B9E0&);
    void* _unk0x00[6];
};
struct Object_14075BAE0
{
    Object_14075BAE0(Empty);   // 0x000000014075BAE0
    Object_14075BAE0(const Object_14075BAE0&);
    void* _unk0x00[5];
};
struct Object_14075BBE0
{
    Object_14075BBE0(Empty);   // 0x000000014075BBE0
    Object_14075BBE0(const Object_14075BBE0&);
    void* _unk0x00[5];
};
struct Object_14075BEE0
{
    Object_14075BEE0(Empty);   // 0x000000014075BEE0
    Object_14075BEE0(const Object_14075BEE0&);
    void* _unk0x00[5];
};
struct Object_14075C2E0
{
    Object_14075C2E0(Empty);   // 0x000000014075C2E0
    Object_14075C2E0(const Object_14075C2E0&);
    void* _unk0x00[5];
};
struct Object_14075C3E0
{
    Object_14075C3E0(Empty);   // 0x000000014075C3E0
    Object_14075C3E0(const Object_14075C3E0&);
    void* _unk0x00[5];
};
struct Object_14075C4E0
{
    Object_14075C4E0(Empty);   // 0x000000014075C4E0
    Object_14075C4E0(const Object_14075C4E0&);
    void* _unk0x00[5];
};
struct Object_14075C6E0
{
    Object_14075C6E0(Empty);   // 0x000000014075C6E0
    Object_14075C6E0(const Object_14075C6E0&);
    void* _unk0x00[5];
};
struct Object_14075C7E0
{
    Object_14075C7E0(Empty);   // 0x000000014075C7E0
    Object_14075C7E0(const Object_14075C7E0&);
    void* _unk0x00[5];
};
struct Object_14075C8E0
{
    Object_14075C8E0(Empty);   // 0x000000014075C8E0
    Object_14075C8E0(const Object_14075C8E0&);
    void* _unk0x00[5];
};
struct Object_14075C9E0
{
    Object_14075C9E0(Empty);   // 0x000000014075C9E0
    Object_14075C9E0(const Object_14075C9E0&);
    void* _unk0x00[5];
};
struct Object_14075CAE0
{
    Object_14075CAE0(Empty);   // 0x000000014075CAE0
    Object_14075CAE0(const Object_14075CAE0&);
    void* _unk0x00[5];
};
struct Object_14075CBE0
{
    Object_14075CBE0(Empty);   // 0x000000014075CBE0
    Object_14075CBE0(const Object_14075CBE0&);
    void* _unk0x00[5];
};
struct Object_14075CDE0
{
    Object_14075CDE0(Empty);   // 0x000000014075CDE0
    Object_14075CDE0(const Object_14075CDE0&);
    void* _unk0x00[5];
};
struct Object_14075CEE0
{
    Object_14075CEE0(Empty);   // 0x000000014075CEE0
    Object_14075CEE0(const Object_14075CEE0&);
    void* _unk0x00[5];
};
struct Object_1407657B0
{
    char _unk0x00[0x30];
};
struct Object_1407657B0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_14076ADB0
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
struct Object_14076B100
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
struct Object_14076BA50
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
struct Object_14076C390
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
struct Object_14076C7A0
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
struct Object_14076CB20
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
struct Object_14076D6B0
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
struct Object_1407715D0
{
    char _unk0x00[0x6C4];
    int n6C4;                               // 0x6C4
};
struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    void* _unk0x00[1];
};
struct sub_0000000149E8DDA0_Static_in57760
{
    ~sub_0000000149E8DDA0_Static_in57760();   // 0x000000014076A100
    sub_0000000149E8DDA0_Static_in57760();   // 0x0000000140768F90
    // iblis: differs a constructor
    void* _unk0x00[1];
};

extern void* g_0000000149E8DCF8;   // 0x0000000149E8DCF8


void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it
void sub_000000014076A1A0(void*, std::initializer_list<Element_1403D49E0>);   // 0x000000014076A1A0

bool sub_000000014076A380(void* pArg1);
void sub_000000014076A6B0(void* pArg1);
void sub_000000014076A8B0(void* pArg1);
void sub_000000014076A990(void* pArg1);
void sub_000000014076AC20(void* pArg1);
void sub_000000014076ADB0(void* pArg1);
void sub_000000014076AEF0(void* pArg1);
void sub_000000014076AF70(void* pArg1);
void sub_000000014076B100(void* pArg1);
void sub_000000014076B210(void* pArg1);
void sub_000000014076B3B0(void* pArg1);
void sub_000000014076B590(void* pArg1);
void sub_000000014076B720(void* pArg1);
void sub_000000014076B9C0(void* pArg1);
void sub_000000014076BA50(void* pArg1);
void sub_000000014076BB10(void* pArg1);
void sub_000000014076BDA0(void* pArg1);
void sub_000000014076C030(void* pArg1);
void sub_000000014076C390(void* pArg1);
void sub_000000014076C7A0(void* pArg1);
void sub_000000014076C8E0(void* pArg1);
void sub_000000014076CB20(void* pArg1);
void sub_000000014076CC50(void* pArg1);
void sub_000000014076D330(void* pArg1);
void sub_000000014076D4A0(void* pArg1);
void sub_000000014076D6B0(void* pArg1);
void sub_000000014076DA20(void* pArg1);
void sub_000000014076DDC0(void* pArg1);


// 0x0000000140756E30
void sub_0000000140756E30()
{
    Object_140756E30 tLocal1;
    int nLocal2;
    sub_0000000140768EF0(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_14075C4E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075B1E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075C6E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075A7E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075B5E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075BAE0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075AFE0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075A8E0(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x0000000140757760
void sub_0000000140757760()
{
    Object_140757760 tLocal1;
    ((sub_0000000149E8DDA0_Static_in57760*)(&tLocal1))->sub_0000000149E8DDA0_Static_in57760::sub_0000000149E8DDA0_Static_in57760();
    if (!sub_0000000140336690())
    {
        ((void(*)(void*, std::initializer_list<Element_1403D49E0_in57760>))sub_000000014076A1A0)(&tLocal1, std::initializer_list<Element_1403D49E0_in57760>{ Element_1403D49E0_in57760(Object_14075CDE0(Empty{}), (void*)3000), Element_1403D49E0_in57760(Object_14075BBE0(Empty{}), (void*)3000), Element_1403D49E0_in57760(Object_14075B3E0(Empty{}), (void*)3000), Element_1403D49E0_in57760(Object_14075A3E0(Empty{}), (void*)3000), Element_1403D49E0_in57760(Object_14075C7E0(Empty{}), (void*)3000), Element_1403D49E0_in57760(Object_14075CAE0(Empty{}), (void*)3000), Element_1403D49E0_in57760(Object_14075ABE0(Empty{}), (void*)3000) });
    }
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static_in57760*)(&tLocal1))->sub_0000000149E8DDA0_Static_in57760::~sub_0000000149E8DDA0_Static_in57760();
}

// 0x0000000140757A10
void sub_0000000140757A10()
{
    Object_140757A10 tLocal1;
    unsigned char nLocal2;
    ((void(*)(void*, std::initializer_list<Element_1403D49E0_in57A10>, void*))sub_0000000140768EF0)(&tLocal1, std::initializer_list<Element_1403D49E0_in57A10>{ Element_1403D49E0_in57A10(Object_14075C2E0(Empty{}), (void*)3000), Element_1403D49E0_in57A10(Object_14075C3E0(Empty{}), (void*)3000), Element_1403D49E0_in57A10(Object_14075CBE0(Empty{}), (void*)3000), Element_1403D49E0_in57A10(Object_14075CEE0(Empty{}), (void*)3000), Element_1403D49E0_in57A10(Object_14075C8E0(Empty{}), (void*)3000), Element_1403D49E0_in57A10(Object_14075B8E0(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x0000000140757C90
void sub_0000000140757C90()
{
    Object_140757C90 tLocal1;
    unsigned char nLocal2;
    ((void(*)(void*, std::initializer_list<Element_1403D49E0_in57C90>, void*))sub_0000000140768EF0)(&tLocal1, std::initializer_list<Element_1403D49E0_in57C90>{ Element_1403D49E0_in57C90(Object_14075B4E0(Empty{}), (void*)3000), Element_1403D49E0_in57C90(Object_14075B9E0(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal2));
    sub_00000001408CD2A0(&tLocal1, 1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x0000000140757DF0
void sub_0000000140757DF0()
{
    Object_140757DF0 tLocal1;
    unsigned char nLocal2;
    ((void(*)(void*, std::initializer_list<Element_1403D49E0_in57DF0>, void*))sub_0000000140768EF0)(&tLocal1, std::initializer_list<Element_1403D49E0_in57DF0>{ Element_1403D49E0_in57DF0(Object_14075C9E0(Empty{}), (void*)3000), Element_1403D49E0_in57DF0(Object_14075A9E0(Empty{}), (void*)3000), Element_1403D49E0_in57DF0(Object_14075BEE0(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal2));
    sub_00000001408CD2A0(&tLocal1, 1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x0000000140757FA0
void sub_0000000140757FA0(int nArg1)
{
    void* pLocal1 = sub_00000001406B5E40(g_0000000149E8DCF8, (void*)"OptionsTabs");
    sub_00000001415EB2B0(pLocal1, nArg1, 0);
}

// 0x00000001407657B0
void* sub_00000001407657B0(Object_1407657B0** pArg1, Object_1407657B0* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_0000000140767400(pArg3, pArg4);
    Object_1407657B0_1 tLocal3;
    ((void*(*)(void*, void*, void*, void*))sub_0000000140772D10)(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_00000001407673C0(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000140765A50(&pLocal4, pLocal2);
        sub_0000000140767350(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_00000001407658F0(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}

// 0x000000014076A380
bool sub_000000014076A380(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("KeyBindingMenu");
#line 244 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(CmdTblGetCmd(3, 1) == 77, "CmdTblGetCmd(CMD_MESSAGELOG, CmdType::Primary) == 77");
    return sub_00000001404D5640(3, 1, 78, nullptr);
}

// 0x000000014076A6B0
void sub_000000014076A6B0(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("GameplayOptionsPanel");
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && !sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && !currPanel->GetVisible()");
}

// 0x000000014076A8B0
void sub_000000014076A8B0(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("SoundOptionsPanel");
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
    g_0000000149E8DCF8 = UISystem::GetPanel("SettingsPanel");
    sub_0000000140757FA0(0);
}

// 0x000000014076A990
void sub_000000014076A990(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("SoundOptionsPanel");
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A47E70((Object_142A47E70*)MasterVolume()), "Settings::MasterVolume().Get() == 0");
    Object_140355A80 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("SliderWidgetMessage", 19), D2UINameStrc("Right", 5));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"Sound"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal1));
}

// 0x000000014076AC20
void sub_000000014076AC20(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("SoundOptionsPanel");
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(sub_0000000142A47E70(MasterVolume()) > 0, "Settings::MasterVolume().Get() > 0");
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(sub_00000001407715D0((Object_1407715D0*)sub_0000000140762AD0(g_0000000149E8DCF8, (void*)"Sound")) > 0, "currPanel->FindDescendant<SettingsSliderWidget>(\"Sound\")->GetValue() > 0");
}

// 0x000000014076ADB0
void sub_000000014076ADB0(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("CinematicsModal");
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT(!PrismCutsceneIsPlaying());
    Object_14076ADB0* pLocal1 = (Object_14076ADB0*)sub_00000001406A2C30(g_0000000149E8DCF8, (void*)"Option0");
    pLocal1->Slot24();
}

// 0x000000014076AEF0
void sub_000000014076AEF0(void* pArg1)
{
    void* pLocal1 = AutomapFadeAllOpacity();
    sub_0000000142A485A0(pLocal1, 0);
    sub_00000001404035B0(10, 0);
}

// 0x000000014076AF70
void sub_000000014076AF70(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("KeyBindingMenu");
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 266 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(CmdTblGetCmd(3, 1) == 78, "CmdTblGetCmd(CMD_MESSAGELOG, CmdType::Primary) == 78");
}

// 0x000000014076B100
void sub_000000014076B100(void* pArg1)
{
    void* pLocal1 = sub_000000014042CC00();
    sub_0000000142A485A0(pLocal1, 0);
    g_0000000149E8DCF8 = sub_000000014158F7B0(9);
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
    Object_14076B100* pLocal2 = (Object_14076B100*)sub_00000001406A2C30(g_0000000149E8DCF8, (void*)"Settings");
    pLocal2->Slot24();
}

// 0x000000014076B210
void sub_000000014076B210(void* pArg1)
{
    sub_000000014059D170();
    sub_000000014059D190(1);
}

// 0x000000014076B3B0
void sub_000000014076B3B0(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("VideoOptionsPanel");
#line 83 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
    g_0000000149E8DCF8 = UISystem::GetPanel("SettingsPanel");
    sub_0000000140757FA0(1);
}

// 0x000000014076B590
void sub_000000014076B590(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("SettingsPanel");
    sub_0000000140757FA0(1);
}

// 0x000000014076B720
void sub_000000014076B720(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("SettingsPanel");
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
    sub_0000000140757FA0(0);
}

// 0x000000014076B9C0
void sub_000000014076B9C0(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("SettingsPanel");
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
    sub_0000000140757FA0(3);
}

// 0x000000014076BA50
void sub_000000014076BA50(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("MainMenuButtonRibbon");
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
    Object_14076BA50* pLocal1 = (Object_14076BA50*)sub_00000001406A2C30(g_0000000149E8DCF8, (void*)"Credits");
    pLocal1->Slot24();
}

// 0x000000014076BB10
void sub_000000014076BB10(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("SettingsPanel");
    sub_0000000140757FA0(0);
}

// 0x000000014076BDA0
void sub_000000014076BDA0(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("GameplayOptionsPanel");
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A47E70(AutomapFadeAllOpacity()), "Settings::AutomapFadeAllOpacity().Get() == 0");
#line 191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(!sub_00000001407715D0((Object_1407715D0*)sub_0000000140762AD0(g_0000000149E8DCF8, (void*)"AutomapFadeAllOpacity")), "currPanel->FindDescendant<SettingsSliderWidget>(\"AutomapFadeAllOpacity\")->GetValue() == 0");
    for (int nLocal1 = 0; nLocal1 < 21; ++nLocal1)
    {
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("SliderWidgetMessage", 19), D2UINameStrc("Right", 5));
        UISystem::Broadcast(sub_0000000140390D80(pLocal3, (void*)"AutomapFadeAllOpacity"));
        sub_0000000140356B90(&tLocal2);
    }
}

// 0x000000014076C030
void sub_000000014076C030(void* pArg1)
{
    g_0000000149E8DCF8 = sub_000000014158F7B0(9);
#line 315 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
}

// 0x000000014076C390
void sub_000000014076C390(void* pArg1)
{
    sub_00000001404D5640(3, 1, 77, nullptr);
    g_0000000149E8DCF8 = sub_000000014158F7B0(9);
#line 233 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
    Object_14076C390* pLocal1 = (Object_14076C390*)sub_00000001406A2C30(g_0000000149E8DCF8, (void*)"Settings");
    pLocal1->Slot24();
}

// 0x000000014076C7A0
void sub_000000014076C7A0(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("VideoOptionsPanel");
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A47E70(sub_000000014042CC00()), "Settings::BlendedShadows().Get() == 0");
    Object_14076C7A0* pLocal1 = (Object_14076C7A0*)sub_000000014074ADB0(g_0000000149E8DCF8, (void*)"BlendedShadows");
    pLocal1->Slot24();
}

// 0x000000014076C8E0
void sub_000000014076C8E0(void* pArg1)
{
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(PrismCutsceneIsPlaying(), "PrismCutsceneIsPlaying()");
}

// 0x000000014076CB20
void sub_000000014076CB20(void* pArg1)
{
    g_0000000149E8DCF8 = sub_000000014158F7B0(9);
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
    Object_14076CB20* pLocal1 = (Object_14076CB20*)sub_00000001406A2C30(g_0000000149E8DCF8, (void*)"Settings");
    pLocal1->Slot24();
}

// 0x000000014076CC50
void sub_000000014076CC50(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("SettingsPanel");
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
    sub_0000000140757FA0(2);
}

// 0x000000014076D330
void sub_000000014076D330(void* pArg1)
{
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(sub_0000000142A47E70((Object_142A47E70*)AutomapFadeAllOpacity()) == 100, "Settings::AutomapFadeAllOpacity().Get() == 100");
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(sub_00000001407715D0((Object_1407715D0*)sub_0000000140762AD0(g_0000000149E8DCF8, (void*)"AutomapFadeAllOpacity")) == 100, "currPanel->FindDescendant<SettingsSliderWidget>(\"AutomapFadeAllOpacity\")->GetValue() == 100");
}

// 0x000000014076D4A0
void sub_000000014076D4A0(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("SettingsPanel");
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
    sub_0000000140757FA0(1);
}

// 0x000000014076D6B0
void sub_000000014076D6B0(void* pArg1)
{
    if (sub_0000000140336690())
    {
        sub_000000014059D430(23);
        sub_000000014059D430(23);
        return;
    }
    g_0000000149E8DCF8 = UISystem::GetPanel("SettingsPanel");
    Object_14076D6B0* pLocal1 = (Object_14076D6B0*)sub_00000001406A2C30(g_0000000149E8DCF8, (void*)"CloseButton");
    pLocal1->Slot24();
}

// 0x000000014076DA20
void sub_000000014076DA20(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("VideoOptionsPanel");
    Object_14074C0B0* pLocal1 = (Object_14074C0B0*)sub_000000014074ADB0(g_0000000149E8DCF8, (void*)"BlendedShadows");
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(sub_0000000142A47E70(sub_000000014042CC00()) == 1, "Settings::BlendedShadows().Get() == 1");
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(sub_000000014074C0B0(pLocal1), "blendedShadowsToggle->IsToggled()");
}

// 0x000000014076DDC0
void sub_000000014076DDC0(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel("VideoOptionsPanel");
#line 296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
}

// 0x00000001407715D0
int sub_00000001407715D0(Object_1407715D0* pArg1)
{
    return pArg1->n6C4;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140765480
