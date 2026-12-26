// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Name_14035B680
{
    Name_14035B680();
    char _unk0x00[0x88];
};
struct Buffer;
struct Object_140355A80;
struct Object_140356B90;
struct Object_1403F7A80;
struct Object_1403FABC0;
struct Object_1403FABC0_1;
struct Object_1403FABC0_2;
struct Object_1403FAE80;
struct Object_1403FB490;
struct Object_14158E890_2;
struct Object_1403FD780;
struct Object_1403FD780_1;
struct Object_1403FD780_2;
struct Object_1403FD780_3;
struct Object_1403FD780_4;
struct Object_1403FD780_5;
struct Object_1403FD780_6;
struct Object_1403FD780_7;
struct Object_1403FD780_8;
struct Object_1403FD780_9;
struct Object_1403FD780_10;
struct Type_1403F7A80
{
    Type_1403F7A80(void*, unsigned char*, unsigned char*, unsigned char*, void*, int*, unsigned char*, void**, void*);   // 0x00000001403FAE80
    // iblis: differs a constructor
    Type_1403F7A80(const Type_1403F7A80&);
    void* _unk0x00[19];
};
struct Type_1403F7F00
{
    Type_1403F7F00(void**, unsigned char*, void*);   // 0x00000001403FB490
    // iblis: differs a constructor
    Type_1403F7F00(const Type_1403F7F00&);
    void* _unk0x00[7];
};
struct Type_1403F7960
{
    Type_1403F7960(void*, void*, void*);   // 0x00000001403FABC0
    // iblis: differs a constructor
    Type_1403F7960(const Type_1403F7960&);
    void* _unk0x00[7];
};
struct Type_1403F7CC0
{
    Type_1403F7CC0(void*, void*, void*);   // 0x00000001403FB2B0
    // iblis: differs a constructor
    Type_1403F7CC0(const Type_1403F7CC0&);
    void* _unk0x00[7];
};
struct Object_1403F7A80
{
    Object_1403F7A80(Type_1403F7A80);   // 0x00000001403F7A80
    Object_1403F7A80(Type_1403F7F00);   // 0x00000001403F7F00
    Object_1403F7A80(Type_1403F7960);   // 0x00000001403F7960
    Object_1403F7A80(Type_1403F7CC0);   // 0x00000001403F7CC0
    Object_1403F7A80(const Object_1403F7A80&);
    void* _unk0x00[5];
};
struct Text_1403FBA00
{
    char _unk0x00[0x30];
};
struct Object_1403FD780
{
    void* p00;                          // 0x00
    long long n08;                      // 0x08
    long long n10;                      // 0x10
    char a18[0x10];                     // 0x18
};
struct Object_1403FD780_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x1C];
    int n28;                            // 0x28
};
struct Object_1403FD780_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    char _unk0x32[0x6];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    int n68;                            // 0x68
};
struct Object_1403FD780_3
{
    char _unk0x00[0x30];
    unsigned int n30;                   // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
};
struct Object_1403FD780_4
{
    void* _unk0x00[17];
};
struct Object_1403FD780_5 : Object_1403FD780_4
{
    char _more[8];
};
struct Object_1403FD780_6
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char _unk0x07;
    void* p08;                          // 0x08
};
struct Object_1403FD780_7
{
    void* _unk0x00[7];
};
struct Object_1403FD780_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1403FD780_9
{
    void* _unk0x00[7];
};
struct Object_1403FD780_10
{
    void* _unk0x00[7];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x00000001403FC790
    void* _unk0x00[1];
};
extern unsigned char g_0000000149D3AA00;   // 0x0000000149D3AA00
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140355A80(Object_140355A80*, Name_14035B680, Name_14035B680);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Name_14035B680 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_00000001403FA2D0(void*, void*);   // 0x00000001403FA2D0
void* sub_00000001403FA320(void*, void*);   // 0x00000001403FA320
void* sub_00000001403FA370(void*, void*);   // 0x00000001403FA370
void* sub_00000001403FBA00(void*, void*);   // 0x00000001403FBA00
void sub_00000001403FE9E0(void*, void*);   // 0x00000001403FE9E0
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
void sub_000000014158FF60(Object_1403F7A80);   // 0x000000014158FF60
// iblis: differs an object is passed by value
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820

// 0x00000001403FD780
void sub_00000001403FD780(Object_1403FD780_8* pArg1, Object_1403FD780_1* pArg2)
{
    Object_1403FD780 tLocal1;
    InlineString16(&tLocal1);
    unsigned char nLocal2 = (unsigned char)sub_0000000143C5C820(pArg2, &tLocal1);
    if (pArg2->n08 == 1)
    {
        g_0000000149D3AA00 = 0;
        unsigned char nLocal3 = 0;
        unsigned char nLocal4 = 0;
        unsigned char nLocal5 = pArg2->n28 == 12 ? 1 : 0;
        Object_1403FD780_2* pLocal6 = (Object_1403FD780_2*)pArg2;
        if (pLocal6)
        {
            nLocal3 = pLocal6->n30;
            nLocal4 = pLocal6->n31;
        }
        Text_1403FBA00 tReason;
        sub_00000001403FBA00(&tReason, &pLocal6->n38);
        int nLocal8 = pLocal6->n68;
        sub_000000014158FF60(Object_1403F7A80(Type_1403F7A80(&tLocal1, &nLocal5, &nLocal2, &nLocal3, &tReason, &nLocal8, &nLocal4, (void**)(&pArg2), pArg1)));
        ((Inner_141321170*)&tReason)->Inner_141321170::~Inner_141321170();
    }
    else
    {
        if (pArg2->n08 == 2)
        {
            if (nLocal2)
            {
                Object_1403FD780_3* pLocal10 = (Object_1403FD780_3*)pArg2;
                if (g_0000000149D3AA00)
                {
                    pLocal10->n40 = 1;
                }
                else
                {
                    if (pLocal10->n30 > 0)
                    {
                        char aLocal12[288];
                        void* pLocal11 = sub_0000000140355A80((Object_140355A80*)aLocal12, sub_000000014035B680_Arg((void*)"BlockingPanelMessage", (void*)20), sub_000000014035B680_Arg((void*)"SetLoginsInQueue", (void*)16));
                        UISystem::Broadcast((Object_14158E890_2*)sub_00000001403FA2D0(pLocal11, &pLocal10->n30));
                        sub_0000000140356B90((Object_140356B90*)aLocal12);
                        char aLocal14[288];
                        void* pLocal13 = sub_0000000140355A80((Object_140355A80*)aLocal14, sub_000000014035B680_Arg((void*)"BlockingPanelMessage", (void*)20), sub_000000014035B680_Arg((void*)"SetLogonQueueEstimate", (void*)21));
                        UISystem::Broadcast((Object_14158E890_2*)sub_00000001403FA370(pLocal13, &pLocal10->n38));
                        sub_0000000140356B90((Object_140356B90*)aLocal14);
                    }
                    else
                    {
                        char aLocal16[288];
                        void* pLocal15 = sub_0000000140355A80((Object_140355A80*)aLocal16, sub_000000014035B680_Arg((void*)"BlockingPanelMessage", (void*)20), sub_000000014035B680_Arg((void*)"SetMode", (void*)7));
                        int nLocal17 = 0;
                        UISystem::Broadcast((Object_14158E890_2*)sub_00000001403FA320(pLocal15, &nLocal17));
                        sub_0000000140356B90((Object_140356B90*)aLocal16);
                    }
                }
                Object_1403FD780_6 tLocal18;
                tLocal18.n00 = pArg2->n08;
                tLocal18.n04 = nLocal2;
                tLocal18.n05 = 0;
                tLocal18.n06 = 0;
                tLocal18.p08 = 0;
                void* pLocal19 = pArg1;
                sub_00000001403FE9E0(pLocal19, &tLocal18);
            }
            else
            {
                sub_000000014158FF60(Object_1403F7A80(Type_1403F7F00((void**)(&pArg2), &nLocal2, &pArg1->n00)));
            }
        }
        else
        {
            if (pArg2->n08 == 3)
            {
                sub_000000014158FF60(Object_1403F7A80(Type_1403F7960(&nLocal2, &pArg2, &pArg1->n00)));
            }
            else
            {
                if (pArg2->n08 == 4)
                {
                    sub_000000014158FF60(Object_1403F7A80(Type_1403F7CC0(&nLocal2, &pArg2, &pArg1->n00)));
                }
            }
        }
    }
    FreeBuffer(*(Buffer*)(&tLocal1));
}
