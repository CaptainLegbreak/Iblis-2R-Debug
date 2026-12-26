// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140355A80;
struct Object_140356B90;
struct Object_14158E890_2;
struct Object_143FC8930;
struct Object_143FC8930_1;
struct Object_143FC8930_2;
struct Object_143FC8930_3;
struct Object_143FC8930_4;
struct Object_143FC8930_6;
struct Object_143FC8930
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    E8 n10;                             // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_143FC8930_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FC8930_2
{
    void* p00;                          // 0x00
};
struct Object_143FC8930_3
{
    Object_143FC8930_3();
    char _unk0x00[0x88];
};
struct Object_143FC8930_4
{
    long long _unk0x00[36];
};
struct Object_143FC8930_5 : Object_143FC8930_3
{
    char _more[8];
};
struct Object_143FC8930_6
{
    long long _unk0x00[36];
};
struct Interface_143FC8930
{
    virtual void vf0();
    virtual void vf1(void*, unsigned char);
    virtual void vf2(unsigned char, unsigned char, int);
    virtual void vf3(int);
};
struct Interface_143FC8930_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(unsigned char, unsigned char, int);
    virtual void vf3(unsigned char);
};
struct Interface_143FC8930_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(unsigned char, unsigned char, int);
    virtual void vf3();
    virtual void vf4(int);
};

void* sub_0000000140355A80(Object_140355A80*, Object_143FC8930_3, Object_143FC8930_3);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143FC8930_3 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
void* sub_0000000143F25270(void*);   // 0x0000000143F25270
void* sub_0000000143FB6500(void*, Object_143FC8930_3, Object_143FC8930_3, void*);   // 0x0000000143FB6500
// iblis: differs a struct is passed by value
bool sub_0000000143FBA600(void*);   // 0x0000000143FBA600
void* sub_0000000143FC9860(void*);   // 0x0000000143FC9860
void* sub_0000000143FC9C60(void*);   // 0x0000000143FC9C60
void* sub_0000000143FC9C80(void*);   // 0x0000000143FC9C80

// 0x0000000143FC8930
void sub_0000000143FC8930(Object_143FC8930* pArg1)
{
    if (!pArg1->p08)
    {
        return;
    }
    if (pArg1->n10 != (E8)2)
    {
        bool bVisible = true;           // set and never read, as in the program
        ((Interface_143FC8930*)pArg1->p08)->vf2((unsigned char)pArg1->n10, 1, 0);
    }
    else
    {
        ((Interface_143FC8930*)pArg1->p08)->vf3(0);
        void* pLocal1 = &pArg1->n18;
        Object_143FC8930_1* pLocal2 = (Object_143FC8930_1*)sub_0000000143FC9C60(pLocal1);
        void* pLocal3 = sub_0000000143FC9C80(pLocal1);
        for (; pLocal2 != pLocal3; pLocal2 = (Object_143FC8930_1*)(&pLocal2->n08))
        {
            Object_143FC8930_2* pLocal4 = (Object_143FC8930_2*)pLocal2;
            ((Interface_143FC8930_1*)pLocal4->p00)->vf3(1);
        }
        ((Interface_143FC8930*)pArg1->p08)->vf1(sub_0000000143FC9860(pArg1->p08), 1);
        void* pLocal5 = sub_0000000143F25270(pArg1->p08);
        if (pLocal5)
        {
            ((Interface_143FC8930_2*)pLocal5)->vf4(0);
        }
    }
    Object_143FC8930_4 tLocal6;
    UISystem::Broadcast((Object_14158E890_2*)sub_0000000140355A80((Object_140355A80*)(&tLocal6), sub_000000014035B680_Arg((void*)"LootFilterItemPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"RefreshList", (void*)11)));
    sub_0000000140356B90((Object_140356B90*)(&tLocal6));
    int nLocal7 = sub_0000000143FBA600(pArg1->p08) ? 0 : 1;
    Object_143FC8930_6 tLocal8;
    UISystem::Broadcast((Object_14158E890_2*)sub_0000000143FB6500(&tLocal8, sub_000000014035B680_Arg((void*)"LootFilterRuleDetailsPanelMessage", (void*)33), sub_000000014035B680_Arg((void*)"UpdateNumCheckedItems", (void*)21), &nLocal7));
    sub_0000000140356B90((Object_140356B90*)(&tLocal8));
}
