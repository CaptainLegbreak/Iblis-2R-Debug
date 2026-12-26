// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct Buffer;
struct D2ButtonWidgetStrc;
struct Element_143FDBD50;
struct LootFilterString;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_14069E520;
struct Object_14069E5A0;
struct Object_140744860;
struct Object_140FA28E0;
struct Object_14158E890_2;
struct Object_1415B02A0_1;
struct Object_1415B16D0;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_143FD8520;
struct Object_143FD8A10;
struct Object_143FDCD80;
struct Object_143FD4AC0;
struct Object_143FD4AC0_1;
struct Object_143FD4AC0_2;
struct Object_143FD4AC0_3;
struct Object_143FD4AC0_4;
struct Object_143FD4AC0_5;
struct Object_143FD4AC0_6;
struct Object_143FD4AC0_7;
struct Object_143FD4AC0_8;
struct Object_143FD4AC0_9;
struct Object_143FD4AC0_10;
struct Object_143FD4AC0_11;
struct Object_143FD4AC0_12;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143FD4AC0
{
    char _unk0x00[0x314];
    unsigned char n314;                 // 0x314
    char _unk0x315[0xF];
    unsigned char n324;                 // 0x324
    char _unk0x325[0xF];
    float f334;                         // 0x334
    unsigned char n338;                 // 0x338
    char _unk0x339[0x1F];
    int n358;                           // 0x358
    unsigned char n35C;                 // 0x35C
    char _unk0x35D[0x3];
    unsigned char n360;                 // 0x360
    char _unk0x361[0x6957];
    unsigned char n6CB8;                // 0x6CB8
    char _unk0x6CB9[0x2F];
    unsigned char n6CE8;                // 0x6CE8
};
struct Object_143FD4AC0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_143FD4AC0_2
{
    long long _unk0x00[2];
};
struct Object_143FD4AC0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x1];
    unsigned short n2E;                 // 0x2E
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3F];
    E8 n70;                             // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
};
struct Object_143FD4AC0_4
{
    long long _unk0x00[5];
};
struct Object_143FD4AC0_5
{
    void* _unk0x00[2];
};
struct Object_143FD4AC0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FD4AC0_7
{
    long long _unk0x00[5];
};
struct Object_143FD4AC0_8
{
    long long _unk0x00[20];
};
struct Object_143FD4AC0_9
{
    void* _unk0x00[2];
};
struct Object_143FD4AC0_10
{
    long long _unk0x00[5];
};
struct Object_143FD4AC0_11
{
    Object_143FD4AC0_11() = default;
    Object_143FD4AC0_11(int, int, int);
    long long _unk0x00[17];
};
struct Object_143FD4AC0_12
{
    long long _unk0x00[36];
};
struct Interface_143FD4AC0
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
struct Interface_143FD4AC0_1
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

struct Vector_143FDBD50
{
    Element_143FDBD50& operator[](unsigned long long);   // 0x0000000143FDBD50
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_00000001489DACA3[];   // 0x00000001489DACA3
extern char g_00000001489DACA7[];   // 0x00000001489DACA7
extern unsigned char g_000000014AAE1D79;   // 0x000000014AAE1D79
extern unsigned char g_000000014B84CBC0;   // 0x000000014B84CBC0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140339760(void*);   // 0x0000000140339760
void* InlineString16(void*);   // 0x0000000140339830
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
void* sub_0000000140355A80(Object_140355A80*, Object_143FD4AC0_11, Object_143FD4AC0_11);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143FD4AC0_11 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_000000014072BAA0(void*, void*);   // 0x000000014072BAA0
void* sub_000000014072C340(void*, void*);   // 0x000000014072C340
void sub_0000000140744860(Object_140744860*, Object_143FD4AC0_2);   // 0x0000000140744860
// iblis: differs a struct is passed by value
void sub_0000000140998CE0(void*);   // 0x0000000140998CE0
int sub_0000000140BE1320(unsigned short);   // 0x0000000140BE1320
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool IsFetchingCharacters();   // 0x0000000140F521E0
void* sub_0000000140F7D110(void*, void*);   // 0x0000000140F7D110
void sub_0000000140FA28E0(Object_140FA28E0*, int, void*, float);   // 0x0000000140FA28E0
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
void sub_000000014158EC70();   // 0x000000014158EC70
bool sub_000000014158FC90();   // 0x000000014158FC90
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void* sub_00000001416F45F0(int, int, int, unsigned char);   // 0x00000001416F45F0
void sub_0000000143C537D0(void*, void*, void*, void*);   // 0x0000000143C537D0
int sub_0000000143C53830(void*);   // 0x0000000143C53830
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here
void sub_0000000143C63980(void*, void*);   // 0x0000000143C63980
bool sub_0000000143C64960();   // 0x0000000143C64960
float sub_0000000143FD8520(Object_143FD8520*, int);   // 0x0000000143FD8520
int sub_0000000143FD8A10(Object_143FD8A10*);   // 0x0000000143FD8A10
void sub_0000000143FD8EF0(void*, int, void*, void*, void*);   // 0x0000000143FD8EF0
void sub_0000000143FDCD80(Object_143FDCD80*);   // 0x0000000143FDCD80
void* sub_0000000143FDCDE0(void*);   // 0x0000000143FDCDE0

// 0x0000000143FD4AC0
void sub_0000000143FD4AC0(Object_143FD4AC0* pArg1)
{
    if (!sub_0000000143C5C640())
    {
        sub_000000014158EC70();
    }
    void* pLocal1 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"MainFigurine");
    if (pLocal1 && !IsFetchingCharacters() && g_000000014B84CBC0)
    {
        ((Interface_143FD4AC0*)pLocal1)->vf10(!pArg1->n35C ? true : false);
    }
    sub_0000000140998CE0(&pArg1->n6CE8);
    sub_0000000143C63980(&pArg1->n6CB8, &pArg1->n6CE8);
    int nLocal2 = sub_0000000143C53830(&pArg1->n6CE8);
    if (g_000000014AAE1D79)
    {
        nLocal2 = nLocal2 < 6 ? 50 : nLocal2;
    }
    if (sub_0000000143FD8A10((Object_143FD8A10*)pArg1) + pArg1->n358 > nLocal2)
    {
        pArg1->n358 = nLocal2 - sub_0000000143FD8A10((Object_143FD8A10*)pArg1);
    }
    if (pArg1->n358 < 0)
    {
        pArg1->n358 = 0;
    }
    void* pLocal3 = sub_00000001406A2C30(pArg1, (void*)"LargeLeftArrow");
    if (pLocal3)
    {
        if (pArg1->n358 > 0)
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal3);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal3);
        }
    }
    void* pLocal4 = sub_00000001406A2C30(pArg1, (void*)"SmallLeftArrow");
    if (pLocal4)
    {
        if (pArg1->n358 > 0)
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal4);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal4);
        }
    }
    void* pLocal5 = sub_00000001406A2C30(pArg1, (void*)"LargeRightArrow");
    if (pLocal5)
    {
        if (sub_0000000143FD8A10((Object_143FD8A10*)pArg1) + pArg1->n358 < nLocal2)
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal5);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal5);
        }
    }
    void* pLocal6 = sub_00000001406A2C30(pArg1, (void*)"SmallRightArrow");
    if (pLocal6)
    {
        if (sub_0000000143FD8A10((Object_143FD8A10*)pArg1) + pArg1->n358 < nLocal2)
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal6);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal6);
        }
    }
    sub_0000000143FDCD80((Object_143FDCD80*)(&pArg1->n360));
    void* pLocal7 = (void*)(long long)sub_0000000143FD8A10((Object_143FD8A10*)pArg1);
    void* pLocal8 = (void*)(long long)pArg1->n358;
    sub_0000000143C537D0(&pArg1->n360, &pArg1->n6CE8, pLocal8, pLocal7);
    int nLocal9 = 0;
    for (; nLocal9 < sub_0000000143FD8A10((Object_143FD8A10*)pArg1); ++nLocal9)
    {
        int nLocal10 = pArg1->n35C ? 2 : 1;
        char aLocal11[32];
        sub_00000001403440A0(aLocal11, (void*)"CharacterCapture%d", nLocal9 + nLocal10);
        void* pLocal12 = sub_0000000140F7D110(pArg1, aLocal11);
        if (pLocal12)
        {
            sub_00000001403440A0(aLocal11, (void*)"Figurine%d", nLocal9 + nLocal10);
            void* pLocal13 = sub_0000000140366710(pArg1, aLocal11);
            if (pLocal13)
            {
                Object_143FD4AC0_1 tLocal14;
                tLocal14.f00 = 1.0f;
                tLocal14.f04 = 1.0f;
                tLocal14.f08 = 1.0f;
                tLocal14.f0C = 0.0f;
                sub_0000000140744860((Object_140744860*)pLocal13, *(Object_143FD4AC0_2*)(&tLocal14));
                sub_000000014069E5A0((Object_14069E5A0*)pLocal13, 1.0f);
                if ((void*)(long long)nLocal9 < sub_0000000143FDCDE0(&pArg1->n360))
                {
                    void* pLocal15 = &pArg1->n360;
                    Object_143FD4AC0_3* pLocal16 = (Object_143FD4AC0_3*)&((Vector_143FDBD50*)pLocal15)->operator[]((long long)nLocal9);
                    unsigned char nLocal17 = pLocal16->n2E & 4 ? true : false;
                    unsigned char nLocal18 = pLocal16->n2E & 8 ? true : false;
                    int nLocal19 = pLocal16->n2C;
                    sub_0000000140FA28E0((Object_140FA28E0*)pLocal12, nLocal19, &pLocal16->n78, sub_0000000143FD8520((Object_143FD8520*)pArg1, nLocal19));
                    if (nLocal18 && nLocal17)
                    {
                        sub_0000000140744860((Object_140744860*)pLocal13, *(Object_143FD4AC0_2*)(&pArg1->n338));
                        sub_000000014069E5A0((Object_14069E5A0*)pLocal13, pArg1->f334);
                    }
                    void* pLocal20 = sub_00000001406994F0(pLocal13, (void*)"Name");
                    if (pLocal20)
                    {
                        Object_143FD4AC0_4 tLocal21;
                        InlineString16(&tLocal21);
                        unsigned char nLocal22 = (unsigned char)pLocal16->n70;
                        int nLocal23 = sub_0000000140BE1320(pLocal16->n2E);
                        int nLocal24 = pLocal16->n2C;
                        sub_000000014033DA40(&tLocal21, sub_00000001416F45F0(nLocal24, nLocal23, nLocal17, nLocal22), g_00000001489DACA3);
                        sub_00000001403C2910(&tLocal21, &pLocal16->n00);
                        Object_143FD4AC0_5 tLocal25;
                        ((sub_00000001403C03E0_Pair*)(&tLocal21))->Make(&tLocal25);
                        sub_00000001415D8460((Object_1415D8460_1*)pLocal20, &tLocal25);
                        void* pLocal26 = nLocal17 ? (void*)(&pArg1->n314) : (void*)(&pArg1->n324);
                        *(Object_143FD4AC0_2*)(&((Object_143FD4AC0_6*)sub_000000014069E520((Object_14069E520*)pLocal20))->n08) = *(Object_143FD4AC0_2*)pLocal26;
                        FreeBuffer(*(Buffer*)(&tLocal21));
                    }
                    void* pLocal27 = sub_000000014072BAA0(pLocal13, (void*)"ClickArea");
                    if (pLocal27)
                    {
                        Object_143FD4AC0_7 tLocal28;
                        InlineString16(&tLocal28);
                        if (pLocal16->n70 == (E8)3)
                        {
                            sub_0000000140387B90((LootFilterString*)(&tLocal28), StrGetStringByKey(Object_140384160((void*)"RotWShort")));
                        }
                        else
                        {
                            if (pLocal16->n70 == (E8)2)
                            {
                                sub_0000000140387B90((LootFilterString*)(&tLocal28), StrGetStringByKey(Object_140384160((void*)"Expansion")));
                            }
                            else
                            {
                                if (pLocal16->n70 == (E8)1)
                                {
                                    sub_0000000140387B90((LootFilterString*)(&tLocal28), StrGetStringByKey(Object_140384160((void*)"CharacterSelectPanelPreExpansionCharacter")));
                                }
                            }
                        }
                        sub_00000001403FEA90(&tLocal28, (void*)"\n");
                        int nLocal29 = pLocal16->n28;
                        void* pLocal30 = StrGetStringByKey(Object_140384160((void*)"strChatLevel"));
                        sub_000000014033DA40(&tLocal28, pLocal30, nLocal29);
                        sub_000000014072C340(pLocal27, &tLocal28);
                        FreeBuffer(*(Buffer*)(&tLocal28));
                    }
                    void* pLocal31 = sub_00000001415B16D0((Object_1415B16D0*)pLocal13, (void*)"Muted");
                    if (pLocal31)
                    {
                        ((Interface_143FD4AC0_1*)pLocal31)->vf9(pLocal16->n30);
                        ((Interface_143FD4AC0_1*)pLocal31)->vf10(pLocal16->n30);
                    }
                }
                else
                {
                    int nLocal32 = 8;
                    void* pLocal33 = 0;
                    Object_143FD4AC0_8 tLocal34;
                    sub_0000000140339760(&tLocal34);
                    if (g_000000014AAE1D79)
                    {
                        sub_0000000143FD8EF0(pArg1, nLocal9 + pArg1->n358, &nLocal32, &pLocal33, &tLocal34);
                    }
                    float fLocal35 = sub_0000000143FD8520((Object_143FD8520*)pArg1, nLocal32);
                    void* pLocal36 = pLocal33;
                    int nLocal37 = nLocal32;
                    sub_0000000140FA28E0((Object_140FA28E0*)pLocal12, nLocal37, pLocal36, fLocal35);
                    void* pLocal38 = sub_00000001406994F0(pLocal13, (void*)"Name");
                    if (pLocal38)
                    {
                        Object_143FD4AC0_9 tLocal39;
                        ((sub_00000001403C03E0_Pair*)(&tLocal34))->Make(&tLocal39);
                        sub_00000001415D8460((Object_1415D8460_1*)pLocal38, &tLocal39);
                    }
                    void* pLocal40 = sub_000000014072BAA0(pLocal13, (void*)"ClickArea");
                    if (pLocal40)
                    {
                        Object_143FD4AC0_10 tLocal41;
                        unsigned char nLocal42;
                        String_143E5C680(&tLocal41, g_00000001489DACA7, (unsigned long long)Allocator_143E5C680(&nLocal42));
                        sub_000000014072C340(pLocal40, &tLocal41);
                        FreeBuffer(*(Buffer*)(&tLocal41));
                    }
                    DestroyRepeated(&tLocal34);
                }
            }
        }
    }
    if (sub_0000000143C64960() && !sub_000000014158FC90())
    {
        Object_143FD4AC0_12 tLocal43;
        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140355A80((Object_140355A80*)(&tLocal43), sub_000000014035B680_Arg((void*)"Lobby", (void*)5), sub_000000014035B680_Arg((void*)"JoinSession", (void*)11)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal43));
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
