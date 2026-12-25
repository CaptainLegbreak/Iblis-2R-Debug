// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D996D0;
struct Object_140D996D0_1;
struct Object_140D996D0_2;
struct Object_140D996D0_2
{
    char _unk0x00[0x10];
    Object_140D996D0_2* p10;                // 0x10
};
struct Object_140D996D0_1
{
    char _unk0x00[0x30];
    void* ap30[1];                          // 0x30
    char _unk0x38[0x38];
    void* ap70[1];                          // 0x70
    char _unk0x78[0x20C0];
    Object_140D996D0_2* p2138;              // 0x2138
};
struct Object_140D996D0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x20D1];
    Object_140D996D0_1* p21D8;              // 0x21D8
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void sub_0000000140D9AA30(void*, void*);   // 0x0000000140D9AA30
void sub_0000000140D9AAC0(void*, void*);   // 0x0000000140D9AAC0
void sub_0000000140D9AB50(void*, void*);   // 0x0000000140D9AB50
void sub_0000000140D9ABE0(void*, void*);   // 0x0000000140D9ABE0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D996D0
void sub_0000000140D996D0(Object_140D996D0* ptGame)
{
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\objrgn.cpp"
    D2_ASSERT(ptGame);
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\objrgn.cpp"
    D2_ASSERT(ptGame != nullptr);
    if (ptGame->p21D8)
    {
        Object_140D996D0_1* pLocal1 = ptGame->p21D8;
        Object_140D996D0_2* pLocal2 = pLocal1->p2138;
        while (pLocal2)
        {
            Object_140D996D0_2* pLocal3 = pLocal2->p10;
            void* pLocal4 = sub_0000000141A00380();
            sub_0000000140D9AB50(pLocal4, pLocal2);
            pLocal2 = pLocal3;
        }
        pLocal1->p2138 = nullptr;
        for (int nLocal5 = 1; nLocal5 < DataTablesGetNumLevels(ptGame->n106); ++nLocal5)
        {
            void* pLocal6 = sub_0000000141A00380();
            void* pLocal7 = pLocal1->ap70[nLocal5];
            sub_0000000140D9AA30(pLocal6, pLocal7);
        }
        for (int nLocal8 = 0; nLocal8 < 8; ++nLocal8)
        {
            if (pLocal1->ap30[nLocal8])
            {
                void* pLocal9 = sub_0000000141A00380();
                void* pLocal10 = pLocal1->ap30[nLocal8];
                sub_0000000140D9ABE0(pLocal9, pLocal10);
            }
        }
        void* pLocal11 = sub_0000000141A00380();
        Object_140D996D0_1* pLocal12 = ptGame->p21D8;
        sub_0000000140D9AAC0(pLocal11, pLocal12);
    }
}
