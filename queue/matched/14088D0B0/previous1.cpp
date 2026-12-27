// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIWidgetStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_14088DBF0;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct Object_14088E300_2;
struct Object_140890BA0;
struct Object_140C6BB50;
struct Object_14158E890_2;
struct Object_1415E6740;
struct UNIT;
struct Unk_14010F420_UI;
struct Widget;
struct Values_14088D0B0;
struct Object_14088D0B0;
struct Object_14088D0B0_1;
struct Object_14088D0B0_2;
struct Object_14088D0B0_3;
struct Object_14088D0B0_4;
struct Object_14088D0B0_5;
struct Object_14088D0B0_6;
struct Object_14088D0B0_7;
struct Object_14088D0B0_8;
struct Values_14088D0B0
{
    int n0;
    int n1;
};

struct Object_14088D0B0
{
    void* _unk0x00[17];
};
struct Object_14088D0B0_1 : Object_14088D0B0
{
    char _more[8];
};
struct Object_14088D0B0_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_14088D0B0_3
{
    char _unk0x00[0x100];
    void* p100;                         // 0x100
};
#pragma pack(push, 1)
struct Object_14088D0B0_4
{
    Object_14088D0B0_3* p00;            // 0x00
    char _unk0x08[0x53C];
    void* p544;                         // 0x544
};
#pragma pack(pop)
struct Object_14088D0B0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14088D0B0_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                  // 0x19
};
struct Object_14088D0B0_7
{
    void* p00;                          // 0x00
};
struct Object_14088D0B0_8
{
    long long _unk0x00[36];
};
struct Interface_14088D0B0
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
    virtual void* vf19(void*, Values_14088D0B0);
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void* vf24(void*, void*);
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*, unsigned char);
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*);
    virtual void vf33(void*);
    virtual void vf34();
    virtual void vf35(void*);
};
struct Place_14088D0B0
{
    Values_14088D0B0 t00;
    Place_14088D0B0();
    Place_14088D0B0(const Place_14088D0B0&) = default;
};
struct Interface_14088D0B0_A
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
    virtual void* vf19(void*, Values_14088D0B0);
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void* vf24(void*, void*);
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*, unsigned char);
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(Place_14088D0B0);
    virtual void vf33(void*);
    virtual void vf34();
    virtual void vf35(void*);
};

void* sub_0000000140355A80(Object_140355A80*, Object_14088D0B0, Object_14088D0B0);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_14088D0B0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_0000000140536350();   // 0x0000000140536350
void* GetItemInCursor();   // 0x000000014054CA80
bool sub_00000001405526A0(UNIT*);   // 0x00000001405526A0
unsigned char sub_0000000140552770(void*);   // 0x0000000140552770
void* sub_0000000140698380();   // 0x0000000140698380
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* sub_000000014088DC80(Object_14088DC80_2*, Object_14088DC80_3*);   // 0x000000014088DC80
unsigned char sub_000000014088E300(void*, Object_14088E300_2*);   // 0x000000014088E300
unsigned char sub_000000014088EAF0(void*);   // 0x000000014088EAF0
void* sub_00000001408901C0(void*, void*);   // 0x00000001408901C0
unsigned char sub_0000000140890A90(void*, void*);   // 0x0000000140890A90
bool sub_0000000140890BA0(Object_140890BA0*, Object_140C6BB50*);   // 0x0000000140890BA0
void* sub_0000000140892410(void*);   // 0x0000000140892410
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
bool sub_000000014158EA50();   // 0x000000014158EA50
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415E6740(Widget*, Object_1415E6740*);   // 0x00000001415E6740
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
int sub_00000001436F0B20_IsKeyDown(int);   // 0x00000001436F0B20

// 0x000000014088D0B0
void sub_000000014088D0B0(Object_14088D0B0_4* pArg1, Object_14088D0B0_2* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    if (sub_00000001403670A0(pLocal2, (void*)&(const Object_14088D0B0_1&)sub_000000014035B680_Arg((void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
    {
        Object_14088D0B0_6* pLocal3 = (Object_14088D0B0_6*)sub_0000000140699530(pArg2);
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case -4757812216789178769:
        {
            if (sub_00000001404032B0(24) && sub_000000014088E300(pArg1, (Object_14088E300_2*)pLocal3))
            {
                ((Interface_14088D0B0_A*)pArg1)->vf32(Place_14088D0B0(*(Place_14088D0B0*)&(const Values_14088D0B0&)Values_14088D0B0{ pLocal3->n04, pLocal3->n08 }));
                nLocal1 = 1;
            }
            else
            {
                if (sub_00000001415E72B0(pArg1))
                {
                    void* pLocal8 = sub_0000000140892410((void*)"ChatPanel");
                    if (sub_00000001436F0B20_IsKeyDown(16) && pLocal8 && sub_000000014038FF10((Object_14038FF10*)pLocal8))
                    {
                        nLocal1 = sub_000000014088EAF0(pArg1);
                    }
                    else
                    {
                            void* pLocal9;
                        ((Interface_14088D0B0*)pArg1)->vf32(((Object_14088D0B0_7*)((Interface_14088D0B0*)pArg1)->vf19(&pLocal9, Values_14088D0B0{ pLocal3->n04, pLocal3->n08 }))->p00);
                        nLocal1 = 1;
                    }
                }
            }
            break;
        }
        case -5053509696400759290:
        {
            if (sub_00000001415E72B0(pArg1))
            {
                nLocal1 = 1;
            }
            break;
        }
        case 204094838755070860:
        {
            if (sub_00000001415E72B0(pArg1))
            {
                    void* pLocal10;
                ((Interface_14088D0B0*)pArg1)->vf33(((Object_14088D0B0_7*)((Interface_14088D0B0*)pArg1)->vf19(&pLocal10, Values_14088D0B0{ pLocal3->n04, pLocal3->n08 }))->p00);
                nLocal1 = 1;
            }
            break;
        }
        case 2180753121668318612:
        {
            if (sub_00000001415E72F0((D2UIWidgetStrc*)pArg1))
            {
                switch (pLocal3->n10)
                {
                case 0:
                {
                    void* pLocal11 = sub_0000000140536350();
                    void* pLocal12 = UISystem::GetPropertyStore();
                    if (sub_000000014040C970(pLocal12, (void*)0x182055E62062653ULL))
                    {
                        sub_000000014088EAF0(pArg1);
                        sub_00000001404035E0(1, 0);
                                Object_14088D0B0_8 tLocal14;
                        void* pLocal13 = sub_0000000140355A80((Object_140355A80*)(&tLocal14), (const Object_14088D0B0&)sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), (const Object_14088D0B0&)sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal13, (void*)"ControllerOverlay"));
                        sub_0000000140356B90((Object_140356B90*)(&tLocal14));
                    }
                    else
                    {
                        if (!pLocal3->n19 || GetItemInCursor() || pLocal11)
                        {
                            ((Interface_14088D0B0*)pArg1)->vf32(pArg1->p544);
                        }
                        else
                        {
                            if (pLocal3->n19)
                            {
                                ((Interface_14088D0B0*)pArg1)->vf35(sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0));
                            }
                        }
                    }
                    nLocal1 = 1;
                    break;
                }
                case 1:
                {
                    void* pLocal15 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
                    void* pLocal16 = sub_0000000140536350();
                    if (pLocal15 && !pLocal16)
                    {
                        void* pLocal17 = UISystem::GetPropertyStore();
                        if (!sub_000000014040C970(pLocal17, (void*)0x182055E62062653ULL) && !sub_00000001404032B0(22))
                        {
                            if (!pLocal3->n19)
                            {
                                void* pLocal18 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
                                if (!sub_0000000140698380())
                                {
                                    if (sub_0000000140552770(pLocal18))
                                    {
                                                void* pLocal19;
                                        ((Interface_14088D0B0*)pArg1)->vf27(((Interface_14088D0B0*)pArg1)->vf24(&pLocal19, pLocal15), 0);
                                    }
                                    else
                                    {
                                        if (pLocal18 == sub_000000014039CEC0(sub_0000000140367E00()) || sub_00000001405526A0((UNIT*)pLocal18))
                                        {
                                                    void* pLocal20;
                                            ((Interface_14088D0B0*)pArg1)->vf27(((Interface_14088D0B0*)pArg1)->vf24(&pLocal20, pLocal15), 255);
                                        }
                                    }
                                }
                            }
                            else
                            {
                                sub_00000001408901C0(pArg1, pLocal15);
                            }
                            nLocal1 = 1;
                        }
                    }
                    break;
                }
                case 2:
                {
                    void* pLocal21 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
                    void* pLocal22 = sub_0000000140536350();
                    if (pLocal21 && !pLocal22)
                    {
                        void* pLocal23 = UISystem::GetPropertyStore();
                        if (!sub_000000014040C970(pLocal23, (void*)0x182055E62062653ULL) && !sub_00000001404032B0(22))
                        {
                            if (!pLocal3->n19)
                            {
                                nLocal1 = sub_0000000140890A90(pArg1, pLocal21);
                                break;
                            }
                            nLocal1 = (unsigned char)sub_0000000140890BA0((Object_140890BA0*)pArg1, (Object_140C6BB50*)pLocal21);
                        }
                    }
                }
                }
            }
        }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001415E6740((Widget*)pArg1, (Object_1415E6740*)pArg2);
}
