// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Buffer;
struct Object_140384160;
struct UNIT;
struct Object_1408B4B10;
struct Object_1408B4B10_1;
struct Object_1408B4B10_2;
struct Object_1408B4B10_3;
struct Object_1408B4B10_4;
struct Object_1408B4B10_5;
struct Object_1408B4B10_6;
struct Object_1408B4B10_7;
struct Object_1408B4B10_8;
struct Object_1408B4B10
{
    void* _unk0x00[2];
};
struct Object_1408B4B10_1
{
    void* _unk0x00[2];
};
struct Object_1408B4B10_2
{
    void* _unk0x00[2];
};
struct Object_1408B4B10_3
{
    void* _unk0x00[2];
};
struct Object_1408B4B10_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x21F];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x21F];
};
struct Object_1408B4B10_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1408B4B10_6
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1408B4B10_7
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1408B4B10_8
{
    void* _unk0x00[2];
};

extern char g_0000000145CA6C83[];   // 0x0000000145CA6C83
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001408B4960(void*, char*);   // 0x00000001408B4960
void* sub_00000001408B7E00(void*, void*);   // 0x00000001408B7E00
void* sub_00000001408B7E60(void*, void*);   // 0x00000001408B7E60
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void* ItemGetChronicleData(void*);   // 0x0000000140A44C70
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000140C04FF0(void*, void*);   // 0x0000000140C04FF0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
bool sub_0000000143C5C740();   // 0x0000000143C5C740
bool sub_0000000143C5CBC0(void*, void*);   // 0x0000000143C5CBC0

// 0x00000001408B4B10
void sub_00000001408B4B10(void* pArg1, void* pArg2, void* pArg3)
{
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg2, 16, 0x475, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
    {
        return;
    }
    Object_1408B4B10_5* pLocal1 = (Object_1408B4B10_5*)ItemGetChronicleData(pArg2);
    if (pLocal1)
    {
        Object_1408B4B10 tLocal3;
        void* pLocal2 = &tLocal3;
        void* pLocal4 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal2, (void*)"newline"));
        Object_1408B4B10_1 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal5, (void*)"KeyComma"));
        Object_1408B4B10_2 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal8, (void*)"space"));
        if (!sub_0000000143C5C740())
        {
            Object_1408B4B10_3 tLocal12;
            void* pLocal11 = &tLocal12;
            sub_00000001408B7E00(pArg1, StrGetStringByKey(from_c_str((Object_140384160*)pLocal11, (void*)"ChronicleEligibilityNotice")));
            sub_00000001408B7E00(pArg1, pLocal4);
            return;
        }
        if (!sub_0000000140C04FF0(pArg3, pArg2))
        {
            return;
        }
        Object_1408B4B10_4 tLocal13;
        __stosb((unsigned char*)(&tLocal13.n30), 0, 532);
        __stosb((unsigned char*)(&tLocal13.n250), 0, 532);
        int nLocal14 = 0;
        Object_1408B4B10_6* pLocal15 = (Object_1408B4B10_6*)(&pLocal1->n08);
        Object_1408B4B10_7* pLocal16 = (Object_1408B4B10_7*)pLocal15;
        void* pLocal17 = &pLocal15->n40;
        for (; pLocal16 != pLocal17; pLocal16 = (Object_1408B4B10_7*)(&pLocal16->n08))
        {
            void* pLocal18 = pLocal16->p00;
            if (pLocal18 == (void*)0xFFFFFFFFLL)
            {
                continue;
            }
            InlineString16(&tLocal13);
            sub_0000000143C5CBC0(pLocal18, &tLocal13);
            if (!sub_00000001403975D0(&tLocal13))
            {
                if (nLocal14 > 0)
                {
                    if (!(nLocal14 % 4))
                    {
                        sub_00000001408B7E00(&tLocal13.n30, pLocal7);
                        sub_00000001408B4960(&tLocal13.n250, (char*)(&tLocal13.n30));
                        sub_00000001408B4960(&tLocal13.n250, (char*)pLocal4);
                        sub_00000001408B7E60(&tLocal13.n30, g_0000000145CA6C83);
                    }
                    else
                    {
                        sub_00000001408B7E00(&tLocal13.n30, pLocal7);
                        sub_00000001408B7E00(&tLocal13.n30, pLocal10);
                    }
                }
                sub_00000001408B7E00(&tLocal13.n30, sub_000000014033DC20(&tLocal13));
                ++nLocal14;
            }
            FreeBuffer(*(Buffer*)(&tLocal13));
        }
        sub_00000001408B4960(&tLocal13.n250, (char*)(&tLocal13.n30));
        if (nLocal14 > 1 || !sub_0000000140C04FF0(pArg3, pArg2))
        {
            sub_00000001408B7E60(pArg1, &tLocal13.n250);
            sub_00000001408B7E00(pArg1, pLocal4);
        }
        if (nLocal14 > 0)
        {
            Object_1408B4B10_8 tLocal20;
            void* pLocal19 = &tLocal20;
            sub_00000001408B7E00(pArg1, StrGetStringByKey(from_c_str((Object_140384160*)pLocal19, (void*)"ChronicleEligibilityNotice")));
            sub_00000001408B7E00(pArg1, pLocal4);
        }
    }
}
