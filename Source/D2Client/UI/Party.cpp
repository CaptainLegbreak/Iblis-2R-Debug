// Source/D2Client/UI/Party.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/UIPrivate.h"
#include "D2Client/Types.h"


struct Buffer;
struct Object_1404AAC70;
struct Object_14055F7C0;


extern char g_0000000149E8EA98[];   // 0x0000000149E8EA98


// 0x0000000140862190
void sub_0000000140862190()
{
    void* pLocal1 = sub_000000014050AED0(0);
    pLocal1 = sub_000000014050AED0(pLocal1);
    while (pLocal1)
    {
        D2StringStrc tLocal2;
        InlineString16(&tLocal2);
        int nLocal3 = ROSTER_GetRecordUnitId((D2RosterUnitStrc*)pLocal1);
        void* pLocal4 = sub_000000014050AF10((D2RosterUnitStrc*)pLocal1);
        sub_000000014033DA40(&tLocal2, (void*)"Player:%s ID:%u", pLocal4, nLocal3);
        void* pLocal5 = sub_00000001415BA5F0();
        Object_1404AAC00 tLocal7;
        void* pLocal6 = &tLocal7;
        void* pLocal8 = sub_00000001404AAC00((Object_1404AAC00*)pLocal6);
        Object_1404AAC00 tLocal10;
        void* pLocal9 = &tLocal10;
        void* pLocal11 = sub_00000001404AAC00((Object_1404AAC00*)pLocal9);
        Object_1404AAC00 tLocal13;
        void* pLocal12 = &tLocal13;
        void* pLocal14 = sub_00000001404AAC00((Object_1404AAC00*)pLocal12);
        Object_1404AAC00 tLocal16;
        void* pLocal15 = &tLocal16;
        void* pLocal17 = sub_00000001404AAC00((Object_1404AAC00*)pLocal15);
        Object_1404A7260_2 tLocal19;
        void* pLocal18 = &tLocal19;
        void* pLocal20 = sub_00000001404AAC70((Object_1404AAC70*)pLocal18, (Object_1404AAC70_1*)g_0000000149E8EA98);
        unsigned char nLocal22;
        void* pLocal21 = Allocator_143E5C680(&nLocal22);
        void* pLocal23 = c_str(&tLocal2);
        D2StringStrc tLocal24;
        String_143E5C680(&tLocal24, pLocal23, (unsigned long long)pLocal21);
        sub_00000001415BA7C0((Object_14055F7C0*)pLocal5, &tLocal24, 2, 0, (int*)pLocal20, pLocal17, pLocal14, pLocal11, pLocal8, 0);
        FreeBuffer(*(Buffer*)(&tLocal24));
        pLocal1 = sub_000000014050AED0(pLocal1);
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
    void* pLocal25 = UnitGetControl(UnitGetControlIndex());
    if (pLocal25)
    {
        D2StringStrc tLocal26;
        InlineString16(&tLocal26);
        int nLocal27 = UnitGetIdEx((UNIT*)pLocal25, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Party.cpp", 58);
        void* pLocal28 = ROSTER_GetUnitName((UNIT*)pLocal25);
        sub_000000014033DA40(&tLocal26, (void*)"Player:%s ID:%u", pLocal28, nLocal27);
        void* pLocal29 = sub_00000001415BA5F0();
        Object_1404AAC00 tLocal31;
        void* pLocal30 = &tLocal31;
        void* pLocal32 = sub_00000001404AAC00((Object_1404AAC00*)pLocal30);
        Object_1404AAC00 tLocal34;
        void* pLocal33 = &tLocal34;
        void* pLocal35 = sub_00000001404AAC00((Object_1404AAC00*)pLocal33);
        Object_1404AAC00 tLocal37;
        void* pLocal36 = &tLocal37;
        void* pLocal38 = sub_00000001404AAC00((Object_1404AAC00*)pLocal36);
        Object_1404AAC00 tLocal40;
        void* pLocal39 = &tLocal40;
        void* pLocal41 = sub_00000001404AAC00((Object_1404AAC00*)pLocal39);
        Object_1404A7260_2 tLocal43;
        void* pLocal42 = &tLocal43;
        void* pLocal44 = sub_00000001404AAC70((Object_1404AAC70*)pLocal42, (Object_1404AAC70_1*)g_0000000149E8EA98);
        unsigned char nLocal46;
        void* pLocal45 = Allocator_143E5C680(&nLocal46);
        void* pLocal47 = c_str(&tLocal26);
        D2StringStrc tLocal48;
        String_143E5C680(&tLocal48, pLocal47, (unsigned long long)pLocal45);
        sub_00000001415BA7C0((Object_14055F7C0*)pLocal29, &tLocal48, 2, 0, (int*)pLocal44, pLocal41, pLocal38, pLocal35, pLocal32, 0);
        FreeBuffer(*(Buffer*)(&tLocal48));
        FreeBuffer(*(Buffer*)(&tLocal26));
    }
}

