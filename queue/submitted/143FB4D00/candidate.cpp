// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140356B90;
struct Object_1406410F0;
struct Object_140641140;
struct Object_14158E890_2;
struct Object_143FB3E50;
struct Object_143FB6080;
struct Object_143FB86E0;
struct Object_143FC9150;
struct Object_143FB4D00;
struct Object_143FB4D00_1;
struct Object_143FB4D00_2;
struct Object_143FB4D00_3;
struct Object_143FB4D00_4;
struct Object_143FB4D00_5;
struct Object_143FB6080
{
    Object_143FB6080(unsigned char);   // 0x0000000143FB6080
    Object_143FB6080(const Object_143FB6080&);
    void* _unk0x00[5];
};
struct Object_143FB4D00
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3F];
    void* p58;                          // 0x58
    unsigned char n60;                  // 0x60
};
struct Object_143FB4D00_1
{
    void* _unk0x00[3];
};
struct Object_143FB4D00_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FB4D00_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143FB4D00_4
{
    Object_143FB4D00_4() = default;
    Object_143FB4D00_4(int, int, int);
    long long _unk0x00[17];
};
struct Object_143FB4D00_5
{
    long long _unk0x00[36];
};
struct Interface_143FB4D00
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(int);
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
    virtual void vf15(Object_143FB6080);
};

void* sub_0000000140355A80(Object_140355A80*, Object_143FB4D00_4, Object_143FB4D00_4);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143FB4D00_4 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void sub_00000001406410F0(Object_1406410F0*, int);   // 0x00000001406410F0
int sub_0000000140641140(Object_140641140*, int);   // 0x0000000140641140
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
bool sub_0000000143F25430(void*);   // 0x0000000143F25430
void sub_0000000143F31720(void*);   // 0x0000000143F31720
void sub_0000000143FB3E50(Object_143FB3E50*);   // 0x0000000143FB3E50
void sub_0000000143FB5220(void*, int);   // 0x0000000143FB5220
void sub_0000000143FB62B0(void*, void*);   // 0x0000000143FB62B0
void* sub_0000000143FB7AD0(void*, void*);   // 0x0000000143FB7AD0
void* sub_0000000143FB7D40(void*);   // 0x0000000143FB7D40
void* sub_0000000143FB86E0(Object_143FB86E0*, void*, int, unsigned char);   // 0x0000000143FB86E0
void sub_0000000143FB8DC0(void*);   // 0x0000000143FB8DC0
void sub_0000000143FB8F10(void*);   // 0x0000000143FB8F10
bool sub_0000000143FB90F0(void*, void*);   // 0x0000000143FB90F0
void* sub_0000000143FB9220(void*);   // 0x0000000143FB9220
void* sub_0000000143FB92F0(void*);   // 0x0000000143FB92F0
void* sub_0000000143FBC530(void*, void*);   // 0x0000000143FBC530
void* sub_0000000143FBC8B0(void*, void*);   // 0x0000000143FBC8B0
void sub_0000000143FC9150(Object_143FC9150*, void*);   // 0x0000000143FC9150

// 0x0000000143FB4D00
void sub_0000000143FB4D00(Object_143FB4D00* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (!pArg1->p00)
    {
        return;
    }
    if (nArg3)
    {
        void* pLocal1 = pArg1->p00;
        sub_00000001406410F0((Object_1406410F0*)pLocal1, nArg2);
    }
    else
    {
        void* pLocal2 = pArg1->p00;
        sub_0000000140641140((Object_140641140*)pLocal2, nArg2);
    }
    if (!nArg4)
    {
        unsigned char nLocal3 = nArg3 ? false : true;
        Object_143FB4D00_1 tLocal4;
        sub_0000000143FB86E0((Object_143FB86E0*)(&tLocal4), pArg1, nArg2, nLocal3);
        void* pLocal5 = &pArg1->n60;
        void* pLocal6;
        void* pLocal7;
        sub_0000000143FB62B0(&pLocal6, sub_0000000143FB7AD0(&pLocal7, sub_0000000143FB7D40(&tLocal4)));
        sub_0000000143FC9150((Object_143FC9150*)pLocal5, &pLocal6);
        sub_0000000143F31720(&pLocal6);
        sub_0000000143FB8DC0(&pLocal7);
        sub_0000000143FB8F10(&tLocal4);
    }
    void* pLocal8 = &pArg1->n18;
    void* pLocal9;
    sub_0000000143FBC530(pLocal8, &pLocal9);
    void* pLocal10;
    sub_0000000143FBC8B0(pLocal8, &pLocal10);
    for (; sub_0000000143FB90F0(&pLocal9, &pLocal10); sub_0000000143FB92F0(&pLocal9))
    {
        Object_143FB4D00_2* pLocal11 = (Object_143FB4D00_2*)sub_0000000143FB9220(&pLocal9);
        void* pLocal12 = &pLocal11->n08;
        if (!sub_0000000143F25430(pLocal12))
        {
            continue;
        }
        Object_143FB4D00_3 tLocal13 = {};
        ((Interface_143FB4D00*)pLocal12)->vf15(Object_143FB6080(tLocal13.n00));
        ((Interface_143FB4D00*)pLocal12)->vf4(0);
    }
    if (pArg1->p58)
    {
        sub_0000000143FB3E50((Object_143FB3E50*)pArg1);
    }
    else
    {
        Object_143FB4D00_5 tLocal14;
        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140355A80((Object_140355A80*)(&tLocal14), sub_000000014035B680_Arg((void*)"LootFilterItemPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"RefreshList", (void*)11)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal14));
    }
    sub_0000000143FB5220(pArg1, 0);
}
