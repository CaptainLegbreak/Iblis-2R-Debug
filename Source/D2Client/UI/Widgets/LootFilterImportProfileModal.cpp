// Source/D2Client/UI/Widgets/LootFilterImportProfileModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"


struct Buffer;
struct D2ButtonWidgetStrc;
struct D2Record1403C3FE0Strc;
struct D2UIWidgetStrc;
struct LootFilterString;
struct Object_140476C20;
struct Object_14072C2D0;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_143F38800;
struct Object_143F3BA50;
struct Object_143F3BA50_1;
struct Object_143F3BAD0;
struct Object_143F3BAD0_1;
struct Object_143F3BDD0;
struct Object_143F3BDD0_1;
struct Object_143F3BDD0_2;
struct Object_143F3BDD0_3;
struct Object_143F3BDD0_4;
struct Object_143F3BF50;
struct Object_143F3C390;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;


struct Buffer
{
    char _unk0x00[0x28];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_140476C20
{
    char _unk0x00[0x40];
};
struct Object_143F3BA50
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x27];
    void* p2D8;                         // 0x2D8
};
struct Object_143F3BA50_1
{
    void* _unk0x00[2];
};
struct Object_143F3BAD0
{
    long long _unk0x00[18];
};
struct Object_143F3BAD0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F3BDD0
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x27];
    void* p2D8;                         // 0x2D8
};
struct Object_143F3BDD0_1
{
    long long _unk0x00[5];
};
struct Object_143F3BDD0_2
{
    void* _unk0x00[2];
};
struct Object_143F3BDD0_3
{
    long long _unk0x00[5];
};
struct Object_143F3BDD0_4
{
    void* _unk0x00[2];
};
struct Object_143F3BF50
{
    char _unk0x00[0x2A8];
    void* p2A8;                             // 0x2A8
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x2F];
    Object_1415DAAE0* p2E0;                 // 0x2E0
};
struct Object_143F3C390
{
    void* p00;                              // 0x00
    char _unk0x08[0x2A8];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x27];
    void* p2D8;                             // 0x2D8
    void* p2E0;                             // 0x2E0
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern char g_00000001489C2F73[];   // 0x00000001489C2F73
extern char g_00000001489C3198[];   // 0x00000001489C3198





// 0x0000000143F3BA50
void sub_0000000143F3BA50(Object_143F3BA50* pArg1)
{
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    sub_00000001403965F0(&pArg1->n2B0);
    void* pLocal1 = pArg1->p2D8;
    void* pLocal2 = &pArg1->n2B0;
    Object_143F3BA50_1 tLocal3;
    ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal3);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal3);
    sub_0000000143F3BF50((Object_143F3BF50*)pArg1);
}

// 0x0000000143F3BAD0
void sub_0000000143F3BAD0(void* pArg1, Object_143F3BAD0_1* pArg2)
{
    void* pLocal1 = pArg2;
    Object_143F3BAD0 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"LootFilterModalMessage", (void*)22)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 163338120958851425:
            sub_0000000143F3BCB0(pArg1);
            break;
        case -6720687153583564586:
            sub_0000000143F3BDD0((Object_143F3BDD0*)pArg1);
        }
        return;
    }
    sub_0000000143F38800(pArg1, (Object_143F38800*)pArg2);
}

// 0x0000000143F3BDD0
void sub_0000000143F3BDD0(Object_143F3BDD0* pArg1)
{
    void* pLocal1 = sub_00000001437122E0();
    if (pLocal1)
    {
        sub_0000000140387B90((LootFilterString*)(&pArg1->n2B0), pLocal1);
        Object_143F3BDD0_1 tLocal2;
        D2Value1414FAA90Strc(&tLocal2, &pArg1->n2B0);
        Object_143F3BDD0_2 tLocal4;
        void* pLocal3 = &tLocal4;
        void* pLocal5 = &pArg1->n2B0;
        void* pLocal6 = sub_0000000140F4DA10(((sub_00000001403C03E0_Pair*)pLocal5)->Make(pLocal3), 0x5DC);
        if (pLocal6 < sub_000000014033EFC0(&tLocal2))
        {
            void* pLocal7 = &pArg1->n2B0;
            Object_143F3BDD0_3 tLocal8;
            String_000000014005D040(&tLocal2, ((void*(*)(void*, void*, void*, void*))substr)(pLocal7, &tLocal8, 0, pLocal6));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
            sub_000000014033D8E0(&tLocal2, (void*)"\n. . . ");
        }
        void* pLocal9 = pArg1->p2D8;
        Object_143F3BDD0_4 tLocal10;
        ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(&tLocal10);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal10);
        sub_0000000143F3BF50((Object_143F3BF50*)pArg1);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
    }
}

// 0x0000000143F3BF50
void sub_0000000143F3BF50(Object_143F3BF50* pArg1)
{
    if (sub_00000001403975D0(&pArg1->n2B0))
    {
        sub_00000001415DAAE0(pArg1->p2E0);
        Object_1415DAAE0* pLocal1 = pArg1->p2E0;
        Buffer tLocal2;
        unsigned char nLocal3;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)g_00000001489C2F73, (unsigned long long)sub_0000000140335370(&nLocal3));
        sub_000000014072C2D0((Object_14072C2D0*)pLocal1, &tLocal2);
        ((void(*)(Buffer&))FreeBuffer)(tLocal2);
        return;
    }
    Object_140476C20 tLocal4;
    sub_0000000140476C20(&tLocal4);
    LootFilterString tLocal5;
    sub_0000000140339830(&tLocal5);
    bool bLocal6 = sub_00000001406F3B50(&pArg1->n2B0, &tLocal4);
    if (!bLocal6)
        sub_0000000140387B90(&tLocal5, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"LootFilterInvalidJsonTooltip")));
    else
    {
        void* pLocal7 = sub_0000000140479AF0((D2Record1403C3FE0Strc*)(&tLocal4));
        void* pLocal8 = pArg1->p2A8;
        if (sub_0000000143FAB160(pLocal8, pLocal7))
        {
            sub_00000001404109E0(&tLocal5, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"LootFilterProfileNameDuplicate")), c_str(pLocal7));
            bLocal6 = false;
        }
    }
    if (bLocal6)
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p2E0);
    else
    {
        Object_1415DAAE0* pLocal9 = pArg1->p2E0;
        sub_000000014072C2D0((Object_14072C2D0*)pLocal9, &tLocal5);
        sub_00000001415DAAE0(pArg1->p2E0);
    }
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
    sub_0000000140477470(&tLocal4);
}

// 0x0000000143F3C390
void* sub_0000000143F3C390(Object_143F3C390* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0((Object_143F38FE0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C3198;
    sub_0000000140339830(&pArg1->n2B0);
    pArg1->p2D8 = nullptr;
    pArg1->p2E0 = nullptr;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F3B980, 0x0000000143F3BCB0
