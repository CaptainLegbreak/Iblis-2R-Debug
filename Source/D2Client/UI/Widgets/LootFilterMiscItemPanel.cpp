// Source/D2Client/UI/Widgets/LootFilterMiscItemPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"


struct Buffer;
struct D2ButtonWidgetStrc;
struct D2UIWidgetStrc;
struct Interface_143F2C1F0;
struct Interface_143F2C1F0_1;
struct Object_140646410;
struct Object_1406FA500;
struct Object_1407715D0;
struct Object_1415B0C80;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_143F2BDB0;
struct Object_143F2BEB0;
struct Object_143F2BEB0_1;
struct Object_143F2BEB0_2;
struct Object_143F2BEB0_3;
struct Object_143F2BEB0_4;
struct Object_143F2C1F0;
struct Object_143F2C1F0_1;
struct Object_143F2C530;
struct Object_143F2C530_1;
struct Object_143F2C530_2;
struct Object_143F2C530_3;
struct Object_143F2C530_in2BEB0;
struct Object_143F2C610;
struct Object_143F2C650;
struct Object_143F2C650_1;
struct Object_143F2C650_2;
struct Object_143F2CA70;
struct Widget;
struct sub_00000001403C03E0_Pair;
struct sub_00000001406463F0_Object;
struct sub_00000001415FBD30_Object;


struct Interface_143F2C1F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
};
struct Interface_143F2C1F0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(unsigned char);
};
struct Object_143F2BDB0
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x10];
    sub_00000001415FBD30_Object* p188;      // 0x188
    void* p190;                             // 0x190
    void* p198;                             // 0x198
};
struct Object_143F2BEB0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F2BEB0_1
{
    char _unk0x00[0x90];
};
struct Object_143F2BEB0_2
{
    char _unk0x00[0x90];
};
struct Object_143F2BEB0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F2BEB0_4
{
    char _unk0x00[0x90];
};
struct Object_143F2C1F0
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    char _unk0x1A0[0x8];
    void* p1A8;                         // 0x1A8
};
struct Object_143F2C1F0_1
{
    void* _unk0x00[3];
};
struct Object_143F2C530
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x28];
    void* p1A0;                             // 0x1A0
};
struct Object_143F2C530_1
{
    void* _unk0x00[2];
};
struct Object_143F2C530_2
{
    void* _unk0x00[3];
};
struct Object_143F2C530_3
{
    void* _unk0x00[2];
};
struct Object_143F2C530_in2BEB0
{
    char _unk0x00[0x190];
    D2UIWidgetStrc* p190;                   // 0x190
    char _unk0x198[0x10];
    void* p1A8;                             // 0x1A8
};
struct Object_143F2C610
{
    char _unk0x00[0x190];
    void* p190;                             // 0x190
};
struct Object_143F2C650
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    char _unk0x1A0[0x8];
    void* p1A8;                         // 0x1A8
    int n1B0;                           // 0x1B0
};
struct Object_143F2C650_1
{
    long long _unk0x00[5];
};
struct Object_143F2C650_2
{
    void* _unk0x00[2];
};
struct Object_143F2CA70
{
    void* p00;                          // 0x00
    char _unk0x08[0x180];
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern char g_00000001489C0E44[];   // 0x00000001489C0E44
extern char g_00000001489C0F88[];   // 0x00000001489C0F88





// 0x0000000143F2BDB0
void sub_0000000143F2BDB0(Object_143F2BDB0* pArg1)
{
    sub_0000000143F26680((D2RLoadingStrc*)pArg1);
    if (!pArg1->p170 || !pArg1->p190 || !pArg1->p188 || !pArg1->p198)
        return;
    sub_00000001406463F0_Object* pLocal1 = (sub_00000001406463F0_Object*)sub_0000000143F252F0(pArg1->p170);
    if (pLocal1)
    {
        bool bLocal2 = sub_00000001406463F0(pLocal1);
        sub_00000001415FBD30_Object* pLocal3 = pArg1->p188;
        sub_00000001415FBDC0((Object_1415FD020*)pLocal3, bLocal2);
        void* pLocal4 = pArg1->p190;
        int nLocal5 = sub_00000001406FA500((Object_1406FA500*)pLocal1);
        sub_0000000141697CE0(pLocal4, nLocal5, 1, 1);
        sub_0000000143F2C1F0((Object_143F2C1F0*)pArg1, bLocal2);
    }
    sub_0000000143F2C530((Object_143F2C530*)pArg1);
}

// 0x0000000143F2BEB0
void sub_0000000143F2BEB0(Object_143F2C530* pArg1, Object_143F2BEB0* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143F2BEB0* pLocal2 = pArg2;
    Object_143F2BEB0_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterItemPanelMessage", (void*)26)))
    {
        nLocal1 = 1;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xF5F6752C90E6FAFDULL:
            sub_0000000143F2C360(((Object_143F2C530_in2BEB0*)pArg1));
            break;
        case 0x7C061A606D12283ULL:
            sub_0000000143F2C460(((Object_143F2C530_in2BEB0*)pArg1));
            break;
        case 0x3D936D07308F518AULL:
            sub_0000000143F2C530((Object_143F2C530*)((Object_143F2C530_in2BEB0*)pArg1));
            break;
        case 0xA72F7BAE7B42BF96ULL:
            sub_0000000143F2C610((Object_143F2C610*)((Object_143F2C530_in2BEB0*)pArg1));
            break;
        default:
            sub_0000000143F267B0((Widget*)((Object_143F2C530_in2BEB0*)pArg1), pArg2);
        }
    }
    else
    {
        Object_143F2BEB0* pLocal4 = pArg2;
        Object_143F2BEB0_2 tLocal5;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal5, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
        {
            Object_143F2BEB0_3* pLocal6 = (Object_143F2BEB0_3*)sub_0000000140699530(pArg2);
            void* pLocal7 = &pArg2->n88;
            Object_143F2BEB0_4 tLocal8;
            if (sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal8, (void*)"ControllerActionBegin", (void*)21)) && (pLocal6->n10 == 23 || pLocal6->n10 == 0) && sub_00000001415E72F0(((Object_143F2C530_in2BEB0*)pArg1)->p190))
            {
                sub_00000001415E7330(((Object_143F2C530_in2BEB0*)pArg1)->p1A8);
                sub_000000014158F900();
                nLocal1 = 1;
            }
        }
    }
    if (!nLocal1)
        sub_0000000143F267B0((Widget*)((Object_143F2C530_in2BEB0*)pArg1), pArg2);
}

// 0x0000000143F2C1F0
void sub_0000000143F2C1F0(Object_143F2C1F0* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        ((Interface_143F2C1F0*)pArg1->p190)->vf25();
        sub_0000000143F2C650((Object_143F2C650*)pArg1);
        if (pArg1->p1A8 && sub_0000000140336790())
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p1A8);
            ((Interface_143F2C1F0_1*)pArg1->p1A8)->vf10(1);
        }
        return;
    }
    ((Interface_143F2C1F0*)pArg1->p190)->vf24();
    void* pLocal1 = pArg1->p198;
    Object_143F2C1F0_1 tLocal2;
    sub_0000000140384160((Object_140384160*)(&tLocal2), g_00000001489C0E44);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal2);
    if (pArg1->p1A8 && sub_0000000140336790())
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p1A8);
        ((Interface_143F2C1F0_1*)pArg1->p1A8)->vf10(0);
    }
}

// 0x0000000143F2C530
void sub_0000000143F2C530(Object_143F2C530* pArg1)
{
    Object_140646410* pLocal1 = (Object_140646410*)sub_0000000143F252F0(pArg1->p170);
    if (pLocal1)
    {
        void* pLocal2 = pArg1->p1A0;
        void* pLocal3;
        if (sub_0000000140646410(pLocal1))
        {
            Object_143F2C530_1 tLocal4;
            Object_143F2C530_1* pLocal5 = &tLocal4;
            pLocal3 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"LootFilterShowGoldDesc"));
        }
        else
        {
            Object_143F2C530_2 tLocal6;
            Object_143F2C530_2* pLocal7 = &tLocal6;
            pLocal3 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal7, (void*)"LootFilterHideGoldDesc"));
        }
        Object_143F2C530_3 tLocal8;
        sub_0000000140384160((Object_140384160*)(&tLocal8), pLocal3);
        sub_00000001415D8460(pLocal2, &tLocal8);
    }
}

// 0x0000000143F2C610
void sub_0000000143F2C610(Object_143F2C610* pArg1)
{
    if (sub_0000000140336790() && pArg1->p190)
        sub_00000001415E7330(pArg1->p190);
}

// 0x0000000143F2C650
void sub_0000000143F2C650(Object_143F2C650* pArg1)
{
    if (pArg1->p198)
    {
        void* pLocal1 = pArg1->p198;
        Object_143F2C650_1 tLocal3;
        void* pLocal2 = sub_000000014376F6D0(&tLocal3, sub_00000001407715D0((Object_1407715D0*)pArg1->p190));
        Object_143F2C650_2 tLocal4;
        ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal4);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal4);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
        if (pArg1->p1A8 && sub_0000000140336790())
        {
            sub_00000001415D8BF0(pArg1->p198);
            void* pLocal5 = pArg1->p1A8;
            int nLocal6 = sub_0000000140847840(pArg1->p198) + pArg1->n1B0;
            sub_00000001415B0C80((Object_1415B0C80*)pLocal5, nLocal6);
        }
    }
}

// 0x0000000143F2CA70
void* sub_0000000143F2CA70(Object_143F2CA70* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F270B0((Object_143F270B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C0F88;
    pArg1->p188 = 0;
    pArg1->p190 = 0;
    pArg1->p198 = 0;
    pArg1->p1A0 = 0;
    pArg1->p1A8 = 0;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F2BB80, 0x0000000143F2C360, 0x0000000143F2C460
