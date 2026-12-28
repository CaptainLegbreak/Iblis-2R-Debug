// Source/D2Client/Core/NetEaseAnticheat.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 20 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Client/CorePrivate.h"


struct Object_140345970;
struct Object_1403A9760;
struct Object_1403A9760_1;
struct Object_1403A9870;
struct Object_1403A98F0;
struct Object_1403A9960;
struct Object_1403A9A40;
struct Object_1403A9AD0;
struct Object_1403AAF30;
struct Object_1403AAF70;
struct Object_1403AB0E0;
struct Object_1403AB0E0_1;
struct Object_1403AB0E0_2;
struct Object_1403AB0E0_3;
struct Object_1403AB390;
struct Object_1403AB390_1;
struct Object_1403AB390_2;
struct Object_1403AB520;
struct Object_1403AB540;
struct Object_1403AB540_1;
struct Object_1403ABBD0;
struct Object_1403ABBD0_1;
struct Object_1403ABBD0_2;
struct Object_1403ABBD0_3;
struct Object_1403ABBD0_4;
struct Object_1403ABEB0;
struct Object_1403ABEB0_1;
struct Object_1403AC0B0;
struct Object_1403AC290;
struct Object_1403AC290_inABBD0;
struct Object_1403AC370;
struct Object_1403AC3E0;
struct sub_0000000140064930_Slot;
struct sub_00000001403A97C0_Object;


struct Object_1403A9760
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1403A9760_1
{
    void* _unk0x00[5];
};
struct Object_1403A9870
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};
struct Object_1403A98F0
{
    long long _unk0x00[5];
};
struct Object_1403A9960
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1403A9A40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
};
struct Object_1403A9AD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
};
struct Object_1403AAF30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_1403AAF70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
};
struct Object_1403AB0E0
{
    char _unk0x00[0x10];
};
struct Object_1403AB0E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_1403AB0E0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1403AB0E0_3
{
    char _unk0x00[0x28];
};
struct Object_1403AB390
{
    void* _unk0x00[2];
};
struct Object_1403AB390_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};
struct Object_1403AB390_2
{
    char _unk0x00[0x28];
};
struct Object_1403AB520
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1403AB540
{
    unsigned char n00;                  // 0x00
};
struct Object_1403AB540_1
{
    Object_1403AB540* p00;              // 0x00
};
struct Object_1403ABBD0
{
    void* _unk0x00[2];
};
struct Object_1403ABBD0_1
{
    void* _unk0x00[2];
};
struct Object_1403ABBD0_2
{
    void* _unk0x00[2];
};
struct Object_1403ABBD0_3
{
    void* _unk0x00[2];
};
struct Object_1403ABBD0_4
{
    char _unk0x00;
};
struct Object_1403ABEB0
{
    void** p00;                             // 0x00
    Object_1403ABEB0_1* p08;                // 0x08
    unsigned long long n10;                 // 0x10
};
struct Object_1403ABEB0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1403AC0B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1403AC290
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1403AC290_inABBD0
{
    void** p00;                             // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_1403AC370
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_1403AC3E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
};
struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
struct sub_00000001403A97C0_Object
{
    char unk0x00[0x50];
    char aMember[1];    // +0x50
};


namespace blz {
struct condition_variable
{
    ~condition_variable();   // 0x00000001403AAFC0
    void* _unk0x00[1];
};
}
namespace blz {
struct mutex
{
    ~mutex();   // 0x000000014033AB80
    void* _unk0x00[1];
};
}


static void sub_00000001403AA860(void* pArg1, void* pArg2, void* pArg3);
void* sub_00000001403AB0E0(Object_1403AB0E0_1** pArg1, void* pArg2);
static void* sub_00000001403AB390(Object_1403AB390_1** pArg1, void* pArg2);
void sub_00000001403AB520(Object_1403AB520** pArg1);
static bool sub_00000001403AB540(Object_1403AB540_1* pArg1);


// 0x00000001403A9760
void sub_00000001403A9760(Object_1403A9760* pArg1)
{
    void* pLocal1 = &pArg1->n20;
    Object_1403A9760_1 tLocal2;
    Object_1403A9760_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_00000001403A9870((Object_1403A9870*)pLocal1, sub_00000001403A9F70(pLocal3, *(void**)sub_00000001403AA980(&pLocal4, pArg1)));
}

// 0x00000001403A97C0
void sub_00000001403A97C0(sub_00000001403A97C0_Object* pObject)
{
    sub_00000001403A99D0(pObject->aMember);
}

// 0x00000001403A9870
void sub_00000001403A9870(Object_1403A9870* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n20);
    Object_1403A9870* pLocal2 = pArg1;
    sub_00000001403AC5E0(pLocal2, sub_00000001403AA850(pArg2));
    sub_00000001403AC4C0(&pArg1->n28);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    sub_0000000140356920(pArg2);
}

// 0x00000001403A98F0
void sub_00000001403A98F0(void* pArg1)
{
    void* pLocal2;
    void* pLocal1 = sub_00000001403AA950(&pLocal2, pArg1);
    Object_1403A98F0 tLocal3;
    sub_000000014038C0B0(sub_00000001403AB390((Object_1403AB390_1**)pLocal1, &tLocal3));
    ((sub_0000000140064930_Slot*)(&tLocal3))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}

// 0x00000001403A9960
void sub_00000001403A9960(Object_1403A9960* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n20);
    Object_1403A9960* pLocal2 = pArg1;
    sub_00000001403AC5E0(pLocal2, sub_00000001403AA850(pArg2));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    sub_0000000140356920(pArg2);
}

// 0x00000001403A9A40
void* sub_00000001403A9A40(Object_1403A9A40* pArg1)
{
    sub_00000001403454F0(&pArg1->n00);
    pArg1->n18 = 0;
    sub_00000001403AACE0(&pArg1->n20);
    sub_00000001403AACA0(&pArg1->n50);
    sub_00000001403AABD0(&pArg1->n78);
    LogWrite((char const*)"ACSDK", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\NetEaseAnticheat.cpp", 186, (char const*)"NetEase Anticheat is disabled on global regions.");
    return pArg1;
}

// 0x00000001403A9AD0
void sub_00000001403A9AD0(Object_1403A9AD0* pArg1)
{
    sub_00000001403AAE90(&pArg1->n78);
    sub_00000001403AAF30((Object_1403AAF30*)(&pArg1->n50));
    sub_00000001403AAF70((Object_1403AAF70*)(&pArg1->n20));
    sub_0000000140345970((Object_140345970*)(&pArg1->n00));
}

// 0x00000001403AA860
static void sub_00000001403AA860(void* pArg1, void* pArg2, void* pArg3)
{
    while (!sub_00000001403AB540((Object_1403AB540_1*)(&pArg3)))
    {
        sub_00000001403AC760(pArg1, pArg2);
    }
}

// 0x00000001403AAF30
void sub_00000001403AAF30(Object_1403AAF30* pArg1)
{
    sub_000000014033AB80(&pArg1->n20);
    sub_00000001403AAEC0(&pArg1->n00);
}

// 0x00000001403AAF70
void sub_00000001403AAF70(Object_1403AAF70* pArg1)
{
    ((blz::condition_variable*)(&pArg1->n28))->blz::condition_variable::~condition_variable();
    ((blz::mutex*)(&pArg1->n20))->blz::mutex::~mutex();
    sub_00000001403AAEC0(&pArg1->n00);
}

// 0x00000001403AB0E0
void* sub_00000001403AB0E0(Object_1403AB0E0_1** pArg1, void* pArg2)
{
    Object_1403AB0E0 tLocal1;
    sub_00000001403AAC50(&tLocal1, &(*pArg1)->n20);
    if (sub_00000001403AC3B0(&(*pArg1)->n00))
    {
        Object_1403AB0E0_2 tLocal2 = {};
        sub_00000001403A9E60(pArg2, tLocal2.n00);
        sub_00000001403AAEF0(&tLocal1);
        return pArg2;
    }
    Object_1403AB0E0_3 tLocal3;
    sub_00000001403850A0(&tLocal3, sub_00000001403AA850(sub_00000001403AC460(&(*pArg1)->n00)));
    sub_00000001403AC4F0(&(*pArg1)->n00);
    sub_00000001403850A0(pArg2, &tLocal3);
    sub_0000000140356920(&tLocal3);
    sub_00000001403AAEF0(&tLocal1);
    return pArg2;
}

// 0x00000001403AB390
static void* sub_00000001403AB390(Object_1403AB390_1** pArg1, void* pArg2)
{
    Object_1403AB390 tLocal1;
    sub_00000001403AAC50(&tLocal1, &(*pArg1)->n20);
    void* pLocal2 = &(*pArg1)->n28;
    void* pLocal3;
    void* pLocal4 = *(void**)sub_00000001403AA9B0(&pLocal3, *pArg1);
    sub_00000001403AA860(pLocal2, &tLocal1, pLocal4);
    Object_1403AB390_2 tLocal5;
    sub_00000001403850A0(&tLocal5, sub_00000001403AA850(sub_00000001403AC460(&(*pArg1)->n00)));
    sub_00000001403AC4F0(&(*pArg1)->n00);
    sub_00000001403850A0(pArg2, &tLocal5);
    sub_0000000140356920(&tLocal5);
    sub_00000001403AAEF0(&tLocal1);
    return pArg2;
}

// 0x00000001403AB520
void sub_00000001403AB520(Object_1403AB520** pArg1)
{
    (*pArg1)->n18 = 1;
}

// 0x00000001403AB540
static bool sub_00000001403AB540(Object_1403AB540_1* pArg1)
{
    return !sub_00000001403AC3B0(&pArg1->p00->n00);
}

// 0x00000001403ABBD0
void sub_00000001403ABBD0(Object_1403AC290* pArg1)
{
    unsigned char nLocal1;
    unsigned char nLocal2 = nLocal1;
    unsigned char nLocal3 = nLocal2;
    Object_1403ABBD0 tLocal4;
    Object_1403ABBD0_1 tLocal5;
    tLocal5 = *(Object_1403ABBD0_1*)sub_00000001403AC3E0((Object_1403AC3E0*)((Object_1403AC290_inABBD0*)pArg1), &tLocal4);
    Object_1403ABBD0_1 tLocal6;
    tLocal6 = tLocal5;
    Object_1403ABBD0_2 tLocal7;
    Object_1403ABBD0_3 tLocal8;
    tLocal8 = *(Object_1403ABBD0_3*)sub_00000001403AC290((Object_1403AC290*)((Object_1403AC290_inABBD0*)pArg1), &tLocal7);
    Object_1403ABBD0_3 tLocal9;
    tLocal9 = tLocal8;
    Object_1403ABBD0_1 tLocal10;
    tLocal10 = tLocal6;
    Object_1403ABBD0_3 tLocal11;
    tLocal11 = tLocal9;
    sub_00000001403AA620(&tLocal11, &tLocal10, nLocal3);
    for (unsigned long long nLocal12 = 0; nLocal12 < ((Object_1403AC290_inABBD0*)pArg1)->n08; ++nLocal12)
    {
        sub_00000001403AC320(((Object_1403AC290_inABBD0*)pArg1), ((Object_1403AC290_inABBD0*)pArg1)->p00[nLocal12]);
    }
    Object_1403ABBD0_4 tLocal13;
    sub_00000001403A9FD0(&tLocal13, ((Object_1403AC290_inABBD0*)pArg1));
    sub_00000001403AC2D0(&tLocal13, ((Object_1403AC290_inABBD0*)pArg1)->p00);
}

// 0x00000001403ABEB0
void sub_00000001403ABEB0(Object_1403ABEB0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403A9FD0(&nLocal1, pArg1);
    Object_1403ABEB0_1* pLocal2 = pArg1->p08 ? pArg1->p08 : (Object_1403ABEB0_1*)8;
    while ((void*)pLocal2 < (void*)(&pArg1->p08->n01))
    {
        pLocal2 = (Object_1403ABEB0_1*)((long long)pLocal2 << 1);
    }
    void** pLocal3 = (void**)sub_00000001403AC1D0(&nLocal1, pLocal2);
    long long nLocal4 = pArg1->n10 / 8 & (long long)((char*)pArg1->p08 - 1);
    memcpy(pLocal3, (const void*)(&pArg1->p00[nLocal4]), (long long)pArg1->p08 - nLocal4 << 3);
    memcpy((void*)((long long)(&pLocal3[(long long)pArg1->p08]) - (nLocal4 << 3)), (const void*)pArg1->p00, nLocal4 << 3);
    memset(&pLocal3[(long long)pArg1->p08], 0, (long long)pLocal2 - (long long)pArg1->p08 << 3);
    sub_00000001403AC2D0(&nLocal1, pArg1->p00);
    pArg1->p00 = pLocal3;
    pArg1->p08 = pLocal2;
    pArg1->n10 %= 8;
}

// 0x00000001403AC0B0
void sub_00000001403AC0B0(Object_1403AC0B0* pArg1)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
}

// 0x00000001403AC290
void* sub_00000001403AC290(Object_1403AC290* pArg1, void* pArg2)
{
    sub_00000001403AAB90(pArg2, pArg1, pArg1->p10);
    return pArg2;
}

// 0x00000001403AC370
bool sub_00000001403AC370(Object_1403AC370* pArg1)
{
    return !pArg1->p18;
}

// 0x00000001403AC3E0
void* sub_00000001403AC3E0(Object_1403AC3E0* pArg1, void* pArg2)
{
    sub_00000001403AAB90(pArg2, pArg1, (char*)pArg1->p10 + pArg1->n18);
    return pArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001403AACE0, 0x00000001403ABD90, 0x00000001403AC100, 0x00000001403AC520
