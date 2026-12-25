// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ClientGlobalsStrc;
struct Element_1409E38C0;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_1416B4AB0;
struct Object_143FE2F00;
struct Object_143FE32C0;
struct Object_143FE3490;
struct Object_143FE3490_1;
struct Object_143FE3490_2;
struct Object_143FE3490_3;
struct Object_143FE3490_4;
struct Object_143FE3490_5;
struct Object_143FE3490_6;
struct Object_143FE3490_7;
struct Object_143FE3490_8;
struct Object_143FE3490
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[16];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[17];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[17];
};
struct Object_143FE3490_1
{
    void* _unk0x00[3];
};
struct Object_143FE3490_2
{
    char _unk0x00[0x388];
    void* p388;                         // 0x388
    char _unk0x390[0x50];
    int n3E0;                           // 0x3E0
};
struct Object_143FE3490_3
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
};
struct Object_143FE3490_4
{
    char _unk0x00[0x65C];
    unsigned short n65C;                // 0x65C
    char _unk0x65E[0x371];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143FE3490_5
{
    long long _unk0x00[17];
};
struct Object_143FE3490_6
{
    void* _unk0x00[18];
};
struct Object_143FE3490_7
{
    long long _unk0x00[18];
};
struct Object_143FE3490_8
{
    void* _unk0x00[36];
};
struct Interface_143FE3490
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_143FE3490_1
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
    virtual void vf9(int);
    virtual void vf10(int);
};

struct Vector_1409E73B0
{
    Element_1409E38C0& EmplaceBack();   // 0x00000001435019F0
    void* _unk0x00[1];
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Array_14107D940(void*);   // 0x0000000140335450
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_000000014038FF30(unsigned short);   // 0x000000014038FF30
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void sub_00000001416B4AB0(Object_1416B4AB0*, void*);   // 0x00000001416B4AB0
void sub_0000000143FE1970(void*);   // 0x0000000143FE1970
void sub_0000000143FE1A90(void*);   // 0x0000000143FE1A90
bool sub_0000000143FE2DF0(void*, unsigned char);   // 0x0000000143FE2DF0
bool sub_0000000143FE2F00(Object_143FE2F00*, unsigned char, unsigned char);   // 0x0000000143FE2F00
bool sub_0000000143FE32C0(Object_143FE32C0*, unsigned char);   // 0x0000000143FE32C0
void sub_0000000145843490(void*, void*);   // 0x0000000145843490
bool sub_0000000145843510(void*);   // 0x0000000145843510

// 0x0000000143FE3490
void sub_0000000143FE3490(Object_143FE3490_2* pArg1)
{
    long long nLocal1 = 1;
    Object_143FE3490 tLocal2;
    sub_0000000145843490(&nLocal1, &tLocal2);
    void* pLocal3 = sub_000000014169D6C0(pArg1, (void*)"SeasonDropdown");
    if (pLocal3)
    {
        unsigned char nLocal4 = 0;
        Object_143FE3490_1 tLocal5;
        Array_14107D940(&tLocal5);
        long long nLocal6 = (long long)pArg1->p388;
        for (; nLocal6 >= nLocal1; --nLocal6)
        {
            void* pLocal7 = &((Vector_1409E73B0*)(&tLocal5))->EmplaceBack();
            sub_000000014033DA40(pLocal7, (void*)"%ld", (void*)nLocal6);
        }
        sub_00000001416B4AB0((Object_1416B4AB0*)pLocal3, &tLocal5);
        Object_143FE3490_3 tLocal8;
        if (sub_0000000145843510(&tLocal8))
        {
            nLocal4 = (unsigned char)(nLocal4 | sub_0000000143FE2DF0(pArg1, tLocal8.n00));
        }
        nLocal4 = (unsigned char)(nLocal4 | sub_0000000143FE32C0((Object_143FE32C0*)pArg1, 255));
        Object_143FE3490_4* pLocal9 = (Object_143FE3490_4*)GetGlobalInitParams();
        unsigned char nLocal10 = (unsigned char)sub_000000014038FF30(pLocal9->n65C);
        nLocal4 = (unsigned char)(nLocal4 | sub_0000000143FE2F00((Object_143FE2F00*)pArg1, pLocal9->n9CF, nLocal10));
        if (nLocal4)
        {
            Object_143FE3490_6 tLocal11;
            *(Object_143FE3490_5*)(&tLocal2.n90) = *(Object_143FE3490_5*)sub_000000014035B680_Arg(&tLocal11, (void*)"Lobby", (void*)5);
            Object_143FE3490_7 tLocal12;
            *(Object_143FE3490_5*)(&tLocal2.n08) = *(Object_143FE3490_5*)sub_000000014035B680_Arg(&tLocal12, (void*)"LadderKeyChanged", (void*)16);
            *(Object_143FE3490_5*)(&tLocal2.n120) = *(Object_143FE3490_5*)(&tLocal2.n08);
            *(Object_143FE3490_5*)(&tLocal2.n1B0) = *(Object_143FE3490_5*)(&tLocal2.n90);
            Object_143FE3490_8 tLocal13;
            sub_0000000140355A80((Object_140355A80*)(&tLocal13), (Object_140355A80_3*)(&tLocal2.n1B0), (Object_140355A80_4*)(&tLocal2.n120));
            UISystem::Broadcast(&tLocal13);
            sub_0000000140356B90((Object_140356B90*)(&tLocal13));
        }
        ((SharedPtr_141472710*)(&tLocal5))->SharedPtr_141472710::~SharedPtr_141472710();
    }
    void* pLocal14 = sub_000000014074ADF0(pArg1, (void*)"LadderDisplay");
    if (pLocal14)
    {
        ((Interface_143FE3490*)pLocal14)->vf9(1);
        ((Interface_143FE3490*)pLocal14)->vf10(1);
    }
    void* pLocal15 = sub_000000014069D660(pArg1, (void*)"LadderCountdown");
    if (pLocal15)
    {
        ((Interface_143FE3490_1*)pLocal15)->vf9(0);
        ((Interface_143FE3490_1*)pLocal15)->vf10(0);
    }
    sub_0000000143FE1970(pArg1);
    sub_0000000143FE1A90(pArg1);
    pArg1->n3E0 = 2;
}
