// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2HaltAssert.h"

struct Object_140B83880;
struct Object_140B839C0;
struct Object_140B816D0;
struct Object_140B816D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

typedef void(*Fn_g_00000001499BDFA0)(void*,void*);
extern Fn_g_00000001499BDFA0 g_00000001499BDFA0[];   // 0x00000001499BDFA0
bool sub_0000000140B83880(Object_140B83880*, int, int);   // 0x0000000140B83880
void* sub_0000000140B839C0(Object_140B839C0*, int, int);   // 0x0000000140B839C0

// 0x0000000140B816D0
void sub_0000000140B816D0(void* pArg1, Object_140B816D0* ptVertex, void* pArg3, int nArg4)
{
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptVertex);
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B83880((Object_140B83880*)pArg1, ptVertex->n00, ptVertex->n04), "sVerifyGridAndInput(ptGrid, ptVertex->nX, ptVertex->nY)");
    void* pLocal1 = sub_0000000140B839C0((Object_140B839C0*)pArg1, ptVertex->n00, ptVertex->n04);
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(((long long*)g_00000001499BDFA0)[nArg4], "sgpfnGridOperaters[eOp]");
    ((void (*)(void*, void*))((void*)((long long*)g_00000001499BDFA0)[nArg4]))(pLocal1, pArg3);
}
