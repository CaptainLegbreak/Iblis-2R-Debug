// Source/D2Client/UI/Widgets/LootFilterExportProfileModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"


struct Buffer;
struct Object_143F3C7A0_3;
struct Object_143F3C7A0_5;
struct Object_143F3CC50;
struct sub_00000001403C03E0_Pair;


struct Object_143F3C7A0_3
{
    void* _unk0x00[2];
};
struct Object_143F3C7A0_5
{
    void* _unk0x00[2];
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
void sub_0000000143F3C7A0(LootFilterExportProfileModal* pThis)
{
    sub_00000001415F20C0(pThis);
    D2StringStrc tLocal1;
    String_000000014005D040(&pThis->n2B0, sub_00000001406F2AF0(&tLocal1));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    D2StringStrc tLocal2;
    D2Value1414FAA90Strc(&tLocal2, &pThis->n2B0);
    Object_143F3C7A0_3 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = &pThis->n2B0;
    void* pLocal6 = sub_0000000140F4DA10(((sub_00000001403C03E0_Pair*)pLocal5)->Make(pLocal3), 0x5DC);
    if (pLocal6 < sub_000000014033EFC0(&tLocal2))
    {
        void* pLocal7 = &pThis->n2B0;
        D2StringStrc tLocal8;
        String_000000014005D040(&tLocal2, ((void*(*)(void*, void*, void*, void*))substr)(pLocal7, &tLocal8, 0, pLocal6));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
        sub_000000014033D8E0(&tLocal2, (void*)"\n. . . ");
    }
    void* pLocal9 = pThis->p2D8;
    Object_143F3C7A0_5 tLocal10;
    ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(&tLocal10);
    sub_00000001415D8460((Object_140533780*)pLocal9, &tLocal10);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
}

// 0x0000000143F3C920
void sub_0000000143F3C920(LootFilterExportProfileModal* pThis, Object_143F3B270* pArg2)
{
    Object_143F3B270* pLocal1 = pArg2;
    Object_140365B90 tLocal2;
    Object_140365B90 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterModalMessage", (void*)22)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"CopyToClipboard", (void*)15))))
    {
        sub_0000000143F3CAF0(pThis);
        return;
    }
    sub_0000000143F38800(pThis, (Object_143F38800*)pArg2);
}

// 0x0000000143F3CAF0
void sub_0000000143F3CAF0(LootFilterExportProfileModal* pThis)
{
    if (!OsClipboardPutString(c_str(&pThis->n2B0)))
        LogWrite((void*)"LootFilterExport", 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterExportProfileModal.cpp", 56, (void*)"Failed to copy profile code to clipboard!");
}

// 0x0000000143F3CC50
void* sub_0000000143F3CC50(LootFilterExportProfileModal* pThis, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489C36A8;
    sub_0000000140339830(&pThis->n2B0);
    pThis->p2D8 = 0;
    return (Object_143F3CC50*)pThis;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F3C720
