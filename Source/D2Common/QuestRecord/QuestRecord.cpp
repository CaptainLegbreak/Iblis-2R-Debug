// Source/D2Common/QuestRecord/QuestRecord.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 10 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "intrin.h"
#include "D2Common/QuestRecordPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator;
struct Object_1409A5340;
struct Object_1409A5450;
struct Object_1409A5930;
struct Object_1419F3AF0;


struct Object_1409A5340
{
    void* p00;                          // 0x00
};
struct Object_1409A5450
{
    void* p00;                          // 0x00
};
struct Object_1409A5930
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};




static int sub_00000001409A5630(int nArg1, int nArg2);


// 0x00000001409A5180
int sub_00000001409A5180(void** hQuestRecord, int nArg2, int nArg3)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\QuestRecord\\QuestRecord.cpp"
    D2_ASSERT(hQuestRecord != nullptr);
    void** pLocal1 = hQuestRecord;
    int nLocal2 = sub_00000001409A5630(nArg2, nArg3);
    void* pLocal3 = *pLocal1;
    return sub_00000001419F3510((unsigned char*)pLocal3, nLocal2) ? 1 : 0;
}

// 0x00000001409A5220
void sub_00000001409A5220(void** hQuestRecord, int nArg2, int nArg3)
{
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\QuestRecord\\QuestRecord.cpp"
    D2_ASSERT(hQuestRecord != nullptr);
    void** pLocal1 = hQuestRecord;
    int nLocal2 = sub_00000001409A5630(nArg2, nArg3);
    void* pLocal3 = *pLocal1;
    sub_00000001419F34C0(pLocal3, nLocal2);
}

// 0x00000001409A5340
void sub_00000001409A5340(void* hQuestRecord, int nArg2)
{
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\QuestRecord\\QuestRecord.cpp"
    D2_ASSERT_TEXT(hQuestRecord, "hQuestRecord != nullptr");
    Object_1409A5340* pLocal1 = (Object_1409A5340*)hQuestRecord;
    int nLocal2 = 2;
    for (; nLocal2 <= 11; ++nLocal2)
    {
        int nLocal3 = sub_00000001409A5630(nArg2, nLocal2);
        void* pLocal4 = pLocal1->p00;
        sub_00000001419F3550(pLocal4, nLocal3);
    }
}

// 0x00000001409A53E0
void* sub_00000001409A53E0()
{
    void* pLocal1 = sub_00000001409A58A0(sub_0000000141A00380());
    void* pLocal2 = sub_0000000141A00380();
    void* pLocal3 = sub_00000001409A5980(pLocal2, (void*)96);
    sub_0000000140539030((long long)pLocal3, 96);
    BITMANIP_Initialize((Object_1419F3AF0*)pLocal1, pLocal3, 96);
    return pLocal1;
}

// 0x00000001409A5450
void sub_00000001409A5450(void* pArg1)
{
    Object_1409A5450* pLocal1 = (Object_1409A5450*)pArg1;
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000141A00380();
        void* pLocal3 = pLocal1->p00;
        sub_00000001409A5850(pLocal2, pLocal3);
        void* pLocal4 = sub_0000000141A00380();
        sub_00000001409A57C0(pLocal4, pLocal1);
        pLocal1 = 0;
    }
}

// 0x00000001409A54C0
void sub_00000001409A54C0(void** pArg1, void* pArg2, short nArg3, int nArg4)
{
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\QuestRecord\\QuestRecord.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)(unsigned short)nArg3 == 96, "wBufSize == NUM_QUEST_WORDS * sizeof(WORD)");
    void** pLocal1 = pArg1;
    memcpy(*pLocal1, pArg2, 96);
    if (nArg4 != 0)
    {
        for (int nLocal2 = 0; nLocal2 < 42; ++nLocal2)
        {
            sub_00000001409A52B0(pArg1, nLocal2, 13);
            sub_00000001409A52B0(pArg1, nLocal2, 14);
            if (sub_00000001409A5180((void**)pArg1, nLocal2, 1))
                sub_00000001409A5220((void**)pArg1, nLocal2, 15);
        }
    }
}

// 0x00000001409A55B0
void* sub_00000001409A55B0(void** pArg1, void* pArg2, unsigned short nArg3, int nArg4)
{
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\QuestRecord\\QuestRecord.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)nArg3 == 96, "wBufSize == NUM_QUEST_WORDS * sizeof(WORD)");
    void** pLocal1 = pArg1;
    return memcpy(pArg2, *pLocal1, 96);
}

// 0x00000001409A5630
static int sub_00000001409A5630(int nArg1, int nArg2)
{
    return nArg1 * 16 + nArg2;
}

// 0x00000001409A5930
void* sub_00000001409A5930(Object_1409A5930* pArg1, void* pArg2)
{
    return pArg1->Slot1(pArg2, 1);
}

// 0x00000001409A5980
void* sub_00000001409A5980(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000141A00430();
    void* pLocal3 = sub_00000001409A5930((Object_1409A5930*)pLocal2, pArg2);
    void* pLocal4 = pLocal1;
    void* pLocal5 = sub_0000000140340EB0(pLocal4, pLocal3);
    __stosb((unsigned char*)pLocal5, 0, (unsigned long long)pLocal1);
    void* pLocal6 = pLocal5;
    return pLocal6;
}

