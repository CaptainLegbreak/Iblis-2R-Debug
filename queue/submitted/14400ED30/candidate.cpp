// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140892770;
struct Object_1415B01F0;
struct Object_1415B1300;
struct Object_1415B8980;
struct Object_1415FD7A0;
struct Object_144011AC0;
struct Object_144011AF0;
struct sub_0000000140362550_Pair;
struct Object_14400ED30;
struct Object_14400ED30_1;
struct Object_14400ED30_2;
struct Object_14400ED30_3;
struct Object_14400ED30_4;
struct Object_14400ED30_5;
struct Object_14400ED30_6;
struct Object_14400ED30_7;
struct Object_14400ED30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x557];
    unsigned char n560;                 // 0x560
    char _unk0x561[0x53];
    float f5B4;                         // 0x5B4
    char _unk0x5B8[0x160];
    void* p718;                         // 0x718
    void* p720;                         // 0x720
};
struct Object_14400ED30_1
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
struct Object_14400ED30_2
{
    long long _unk0x00[5];
};
struct Object_14400ED30_3
{
    long long _unk0x00[5];
};
struct Object_14400ED30_4
{
    long long _unk0x00[17];
};
struct Object_14400ED30_5
{
    long long _unk0x00[18];
};
struct Object_14400ED30_6
{
    long long _unk0x00[18];
};
struct Object_14400ED30_7
{
    long long _unk0x00[36];
};
struct Interface_14400ED30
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
struct Interface_14400ED30_1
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

extern unsigned char g_000000014B84D634;   // 0x000000014B84D634
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
int sub_0000000140362550(sub_0000000140362550_Pair const*, sub_0000000140362550_Pair const*);   // 0x0000000140362550
// iblis: differs the result is used here
void* sub_0000000140367000(void*);   // 0x0000000140367000
// iblis: differs the result is used here
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void sub_0000000140892770(Object_140892770*, unsigned char);   // 0x0000000140892770
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B1300(Object_1415B1300*, void*);   // 0x00000001415B1300
void sub_00000001415B8980(Object_1415B8980*, void*);   // 0x00000001415B8980
void* sub_00000001415FD7A0(Object_1415FD7A0*, void*, void*);   // 0x00000001415FD7A0
void sub_0000000144010610(void*, int);   // 0x0000000144010610
void* sub_0000000144011A70(void*);   // 0x0000000144011A70
void sub_0000000144011AC0(Object_144011AC0*, float);   // 0x0000000144011AC0
void sub_0000000144011AF0(Object_144011AF0*, unsigned char);   // 0x0000000144011AF0

// 0x000000014400ED30
void sub_000000014400ED30(Object_14400ED30* pArg1)
{
    if (sub_0000000140336790())
    {
        sub_0000000140892770((Object_140892770*)pArg1, 0);
    }
    void* pLocal1 = sub_0000000140367000((void*)344);
    pArg1->p718 = pLocal1 ? sub_00000001415FD7A0((Object_1415FD7A0*)pLocal1, (void*)"Character", pArg1) : 0;
    ((Interface_14400ED30*)pArg1->p718)->vf10(1);
    ((Interface_14400ED30*)pArg1->p718)->vf9(1);
    void* pLocal2 = pArg1->p718;
    sub_0000000144011AF0((Object_144011AF0*)pLocal2, 1);
    ((Interface_14400ED30*)pArg1->p718)->vf1();
    sub_00000001415B1300((Object_1415B1300*)pArg1, pArg1->p718);
    void* pLocal3 = sub_0000000140367000((void*)344);
    pArg1->p720 = pLocal3 ? sub_00000001415FD7A0((Object_1415FD7A0*)pLocal3, (void*)"Overlay", pArg1) : 0;
    ((Interface_14400ED30_1*)pArg1->p720)->vf10(0);
    ((Interface_14400ED30_1*)pArg1->p720)->vf9(0);
    void* pLocal4 = pArg1->p720;
    sub_0000000144011AF0((Object_144011AF0*)pLocal4, 1);
    ((Interface_14400ED30_1*)pArg1->p720)->vf1();
    sub_00000001415B1300((Object_1415B1300*)pArg1, pArg1->p720);
    void* pLocal5 = pArg1->p718;
    sub_0000000144011AC0((Object_144011AC0*)pLocal5, 25.0f / pArg1->f5B4);
    void* pLocal6 = pArg1->p720;
    sub_0000000144011AC0((Object_144011AC0*)pLocal6, 25.0f / pArg1->f5B4);
    void* pLocal7 = pArg1->p718;
    sub_00000001415B8980((Object_1415B8980*)pLocal7, &pArg1->n560);
    void* pLocal8 = pArg1->p718;
    Object_14400ED30_1 tLocal9;
    sub_00000001415B0B50(pArg1, sub_000000014069E4D0(pLocal8, &tLocal9));
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    g_000000014B84D634 = 0;
    Object_14400ED30_2 tLocal11;
    bool nLocal10 = !sub_00000001403975D0(sub_0000000144011A70(&tLocal11));
    FreeBuffer(*(Buffer*)(&tLocal11));
    if (nLocal10)
    {
        Object_14400ED30_3 tLocal12;
        sub_0000000144011A70(&tLocal12);
        void* pLocal13 = &tLocal12;
        if (!sub_0000000140362550((sub_0000000140362550_Pair const*)pLocal13, (sub_0000000140362550_Pair const*)(&pArg1->n08)))
        {
            sub_0000000144010610(pArg1, 3);
            Object_14400ED30_5 tLocal14;
            *(Object_14400ED30_4*)(&tLocal9.n08) = *(Object_14400ED30_4*)sub_000000014035B680_Arg(&tLocal14, (void*)"Hover", (void*)5);
            Object_14400ED30_6 tLocal15;
            *(Object_14400ED30_4*)(&tLocal9.n90) = *(Object_14400ED30_4*)sub_000000014035B680_Arg(&tLocal15, (void*)"CharacterCreate", (void*)15);
            *(Object_14400ED30_4*)(&tLocal9.n120) = *(Object_14400ED30_4*)(&tLocal9.n08);
            *(Object_14400ED30_4*)(&tLocal9.n1B0) = *(Object_14400ED30_4*)(&tLocal9.n90);
            Object_14400ED30_7 tLocal17;
            void* pLocal16 = sub_0000000140355A80((Object_140355A80*)(&tLocal17), (Object_140355A80_3*)(&tLocal9.n1B0), (Object_140355A80_4*)(&tLocal9.n120));
            void* pLocal18 = c_str(&pArg1->n08);
            UISystem::Broadcast(sub_0000000140390D80(pLocal16, pLocal18));
            sub_0000000140356B90((Object_140356B90*)(&tLocal17));
        }
        FreeBuffer(*(Buffer*)(&tLocal12));
    }
}
