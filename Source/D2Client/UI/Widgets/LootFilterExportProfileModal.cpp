// Source/D2Client/UI/Widgets/LootFilterExportProfileModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"


struct Buffer;
struct D2UIWidgetStrc;
struct Object_1415D8460_1;
struct Object_143F3C7A0;
struct Object_143F3C7A0_1;
struct Object_143F3C7A0_2;
struct Object_143F3C7A0_3;
struct Object_143F3C7A0_4;
struct Object_143F3C7A0_5;
struct Object_143F3C920;
struct Object_143F3C920_1;
struct Object_143F3C920_2;
struct Object_143F3CAF0;
struct Object_143F3CC50;
struct sub_00000001403C03E0_Pair;


struct Object_143F3C7A0
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x27];
    void* p2D8;                         // 0x2D8
};
struct Object_143F3C7A0_1
{
    long long _unk0x00[5];
};
struct Object_143F3C7A0_2
{
    long long _unk0x00[5];
};
struct Object_143F3C7A0_3
{
    void* _unk0x00[2];
};
struct Object_143F3C7A0_4
{
    long long _unk0x00[5];
};
struct Object_143F3C7A0_5
{
    void* _unk0x00[2];
};
struct Object_143F3C920
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F3C920_1
{
    char _unk0x00[0x90];
};
struct Object_143F3C920_2
{
    char _unk0x00[0x90];
};
struct Object_143F3CAF0
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                     // 0x2B0
};
struct Object_143F3CC50
{
    void* p00;                          // 0x00
    char _unk0x08[0x2A8];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x27];
    void* p2D8;                         // 0x2D8
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern char g_00000001489C36A8[];   // 0x00000001489C36A8





// 0x0000000143F3C7A0
void sub_0000000143F3C7A0(Object_143F3C7A0* pArg1)
{
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    Object_143F3C7A0_1 tLocal1;
    String_000000014005D040(&pArg1->n2B0, sub_00000001406F2AF0(&tLocal1));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    Object_143F3C7A0_2 tLocal2;
    D2Value1414FAA90Strc(&tLocal2, &pArg1->n2B0);
    Object_143F3C7A0_3 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = &pArg1->n2B0;
    void* pLocal6 = sub_0000000140F4DA10(((sub_00000001403C03E0_Pair*)pLocal5)->Make(pLocal3), 0x5DC);
    if (pLocal6 < sub_000000014033EFC0(&tLocal2))
    {
        void* pLocal7 = &pArg1->n2B0;
        Object_143F3C7A0_4 tLocal8;
        String_000000014005D040(&tLocal2, ((void*(*)(void*, void*, void*, void*))substr)(pLocal7, &tLocal8, 0, pLocal6));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
        sub_000000014033D8E0(&tLocal2, (void*)"\n. . . ");
    }
    void* pLocal9 = pArg1->p2D8;
    Object_143F3C7A0_5 tLocal10;
    ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(&tLocal10);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal10);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
}

// 0x0000000143F3C920
void sub_0000000143F3C920(void* pArg1, Object_143F3C920* pArg2)
{
    Object_143F3C920* pLocal1 = pArg2;
    Object_143F3C920_1 tLocal2;
    Object_143F3C920_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterModalMessage", (void*)22)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"CopyToClipboard", (void*)15))))
    {
        sub_0000000143F3CAF0((Object_143F3CAF0*)pArg1);
        return;
    }
    sub_0000000143F38800(pArg1, (Object_143F38800*)pArg2);
}

// 0x0000000143F3CAF0
void sub_0000000143F3CAF0(Object_143F3CAF0* pArg1)
{
    if (!OsClipboardPutString(c_str(&pArg1->n2B0)))
        LogWrite((void*)"LootFilterExport", 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterExportProfileModal.cpp", 56, (void*)"Failed to copy profile code to clipboard!");
}

// 0x0000000143F3CC50
void* sub_0000000143F3CC50(Object_143F3CC50* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0((Object_143F38FE0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C36A8;
    sub_0000000140339830(&pArg1->n2B0);
    pArg1->p2D8 = 0;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F3C720
