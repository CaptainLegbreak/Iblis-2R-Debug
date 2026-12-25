// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FCA380;
struct Object_143FD0700;
struct Object_143FD3BB0;
struct Object_143FCB9C0;
struct Object_143FCB9C0_1;
struct Object_143FCB9C0_2;
struct Object_143FCB9C0_3;
struct Object_143FCB9C0_4;
struct Object_143FCB9C0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned long long n60;             // 0x60
};
struct Object_143FCB9C0_1
{
    void* _unk0x00[2];
};
struct Object_143FCB9C0_2
{
    void* _unk0x00[12];
};
struct Object_143FCB9C0_3
{
    long long _unk0x00[11];
};
struct Object_143FCB9C0_4
{
    void* p00;                          // 0x00
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_0000000143FCA1F0_Arg
{
    ~sub_0000000143FCA1F0_Arg();   // 0x0000000143FB8F90
    void* _unk0x00[1];
};
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143F20AC0(void*);   // 0x0000000143F20AC0
void* sub_0000000143FBDAF0(void*);   // 0x0000000143FBDAF0
void sub_0000000143FC9FA0(void*, void*);   // 0x0000000143FC9FA0
void* sub_0000000143FCA380(Object_143FCA380*, void*, void*);   // 0x0000000143FCA380
void* sub_0000000143FD0700(Object_143FD0700*, Object_143FD0700*, void*);   // 0x0000000143FD0700
void sub_0000000143FD0990(void*, void*);   // 0x0000000143FD0990
void* sub_0000000143FD0D50(void*, void*);   // 0x0000000143FD0D50
void* sub_0000000143FD3580(void*);   // 0x0000000143FD3580
void* sub_0000000143FD3670(void*);   // 0x0000000143FD3670
void* sub_0000000143FD3BB0(Object_143FD3BB0**, Object_143FD3BB0*, void*);   // 0x0000000143FD3BB0

// 0x0000000143FCB9C0
void sub_0000000143FCB9C0(Object_143FCB9C0* pArg1, void* pArg2)
{
    if (sub_00000001403C2DA0(pArg2))
    {
        LogWrite("LootFilter", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp", 446, "Category %s was supplied an empty item order override. Using default order from data table.", sub_0000000140396840(sub_0000000143F20AC0(pArg1)));
        return;
    }
    unsigned long long nLocal1 = 0;
    for (; (void*)nLocal1 < (char*)sub_00000001403B8000(pArg2) - 1; ++nLocal1)
    {
        if ((void*)nLocal1 >= sub_0000000143FBDAF0(&pArg1->n48))
        {
            LogWrite("LootFilter", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp", 454, "Category %s has too many items in its item override list", sub_0000000140396840(sub_0000000143F20AC0(pArg1)));
            return;
        }
        void* pLocal2 = sub_00000001403B6430(pArg2, (void*)nLocal1);
        Object_143FCB9C0_1 tLocal3;
        ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal3);
        if (sub_0000000140C613B0(&tLocal3))
        {
            void* pLocal4 = &pArg1->n48;
            Object_143FCB9C0_2 tLocal6;
            void* pLocal5 = sub_0000000143FCA380((Object_143FCA380*)(&tLocal6), pArg1->p10, pArg1);
            void* pLocal7 = (Object_143FCB9C0_3*)sub_0000000143FD3580(&pArg1->n48) + (nLocal1);
            sub_0000000143FD3BB0((Object_143FD3BB0**)pLocal4, (Object_143FD3BB0*)pLocal7, pLocal5);
            ((sub_0000000143FCA1F0_Arg*)(&tLocal6))->sub_0000000143FCA1F0_Arg::~sub_0000000143FCA1F0_Arg();
            ++pArg1->n60;
            continue;
        }
        int nLocal8;
        sub_0000000143FC9FA0(sub_0000000140396840(&tLocal3), &nLocal8);
        void* pLocal10;
        void* pLocal9 = ((Object_143FCB9C0_4*)sub_0000000143FD0D50(&pLocal10, &nLocal8))->p00;
        void* pLocal11 = pLocal9;
        void* pLocal12 = sub_0000000143FD3670(&pArg1->n48);
        void* pLocal13 = sub_0000000143FD3580(&pArg1->n48);
        void* pLocal14 = sub_0000000143FD0700((Object_143FD0700*)pLocal13, (Object_143FD0700*)pLocal12, pLocal11);
        if (pLocal14 != sub_0000000143FD3670(&pArg1->n48))
        {
            sub_0000000143FD0990((Object_143FCB9C0_3*)sub_0000000143FD3580(&pArg1->n48) + (nLocal1), pLocal14);
        }
        else
        {
            void* pLocal15 = sub_0000000140396840(&tLocal3);
            void* pLocal16 = sub_0000000140396840(sub_0000000143F20AC0(pArg1));
            LogWrite("LootFilter", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp", 489, "Item Order Override for Category %s has invalid item code: %s", pLocal16, pLocal15);
        }
    }
}
