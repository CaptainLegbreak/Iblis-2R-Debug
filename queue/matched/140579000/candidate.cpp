// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140390C50;
struct Object_140390CE0;
struct Object_140399F60;
struct Object_140399FA0;
struct Object_14040CB30;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_1405784B0;
struct Object_140579CC0;
struct Object_14057B1D0;
struct Object_14057B210;
struct Object_14057B250;
struct Object_14057B290;
struct Object_14158E890_2;
struct UNIT;
struct Object_140579000;
struct Object_140579000_1;
struct Object_140579000_2;
struct Object_140579000_3;
struct Object_140579000_4;
struct Object_140579000_5;
struct Object_140579000_6;
struct Object_140579000_7;
struct Object_140579000_8;
struct Object_140579000_9;
struct Object_140579000_10;
struct Object_140579000_11;
struct Object_140579000_12;
struct Object_140579000_13;
struct Object_140579000_14;
struct Object_140579000_15;
struct Object_140579000_16;
struct Object_140579000_17;
struct Object_140579000_18;
struct Object_140579000_19;
struct Object_140579000_20;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140579000
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    short n04;                          // 0x04
};
struct Object_140579000_1
{
    char _unk0x00[0x65C];
    unsigned char n65C;                 // 0x65C
    char _unk0x65D[0x372];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140579000_2
{
    void* _unk0x00[2];
};
struct Object_140579000_3
{
    void* _unk0x00[2];
};
struct Object_140579000_4
{
    void* _unk0x00[2];
};
struct Object_140579000_5
{
    void* _unk0x00[2];
};
struct Object_140579000_6
{
    void* _unk0x00[6];
};
struct Object_140579000_7
{
    long long _unk0x00[5];
};
struct Object_140579000_8
{
    void* _unk0x00[2];
};
struct Object_140579000_9
{
    void* _unk0x00[2];
};
struct Object_140579000_10
{
    void* _unk0x00[2];
};
struct Object_140579000_11
{
    void* _unk0x00[2];
};
struct Object_140579000_12
{
    void* _unk0x00[6];
};
struct Object_140579000_13
{
    long long _unk0x00[5];
};
struct Object_140579000_14
{
    Object_140579000_14() = default;
    Object_140579000_14(int, int, int);
    long long _unk0x00[17];
};
struct Object_140579000_15
{
    long long _unk0x00[36];
};
struct Object_140579000_16
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                  // 0x03
    char _unk0x04[0x4];
    Object_140579000_19* p08;           // 0x08
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_140579000_17
{
    long long _unk0x00[36];
};
struct Object_140579000_18
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x131];
    unsigned char n133;                 // 0x133
    char _unk0x134[0xC];
};
struct Object_140579000_20
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};
struct Object_140579000_19
{
    char _unk0x00[0x4];
    Object_140579000_20 a04[1];
};

extern int g_00000001499679E0[];   // 0x00000001499679E0
extern char g_0000000149DCCE88[];   // 0x0000000149DCCE88
extern bool g_0000000149DCCEF8[];   // 0x0000000149DCCEF8
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_140579000_14, Object_140579000_14);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140579000_14 Str_14035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the library's own name and prototype
struct UiMessage
{
    UiMessage(Object_140579000_14, Object_140579000_14);   // 0x0000000140355A80
    ~UiMessage();   // 0x0000000140356B90
    char _unk0x000[0x120];
};
// iblis: differs it hands back a struct
void sub_0000000140368D20();   // 0x0000000140368D20
void sub_0000000140369600();   // 0x0000000140369600
bool sub_000000014036AEC0();   // 0x000000014036AEC0
bool sub_000000014036B040();   // 0x000000014036B040
void* GetMessage(void*);   // 0x000000014038DFE0
void* sub_000000014038DFF0(void*);   // 0x000000014038DFF0
float sub_0000000140390C50(Object_140390C50*);   // 0x0000000140390C50
float sub_0000000140390CE0(Object_140390CE0*);   // 0x0000000140390CE0
void* sub_00000001403980D0(void*);   // 0x00000001403980D0
void* sub_0000000140398160(void*);   // 0x0000000140398160
void sub_0000000140399F60(Object_140399F60*, unsigned char);   // 0x0000000140399F60
void sub_0000000140399FA0(Object_140399FA0*, unsigned char);   // 0x0000000140399FA0
void sub_000000014039C620(void*);   // 0x000000014039C620
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void* sub_000000014040CB30(Object_14040CB30*, void*);   // 0x000000014040CB30
void sub_0000000140487F00();   // 0x0000000140487F00
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* sub_00000001404BA630();   // 0x00000001404BA630
void sub_000000014053D6B0(unsigned char, unsigned int, int);   // 0x000000014053D6B0
void sub_00000001405780D0(int);   // 0x00000001405780D0
void sub_00000001405784B0(int, Object_1405784B0*);   // 0x00000001405784B0
void sub_0000000140578E70(int, unsigned char);   // 0x0000000140578E70
unsigned char sub_0000000140579CC0(Object_140579CC0*);   // 0x0000000140579CC0
void sub_0000000140579D30(int);   // 0x0000000140579D30
void sub_0000000140579E80(void*);   // 0x0000000140579E80
void sub_0000000140579EC0(void*);   // 0x0000000140579EC0
void* sub_0000000140579F00();   // 0x0000000140579F00
void* sub_0000000140579F30();   // 0x0000000140579F30
void sub_000000014057A880(void*, void*);   // 0x000000014057A880
bool sub_000000014057AEB0(void***, int);   // 0x000000014057AEB0
int sub_000000014057B090(unsigned short*, int);   // 0x000000014057B090
void sub_000000014057B1D0(Object_14057B1D0*, int);   // 0x000000014057B1D0
void sub_000000014057B210(Object_14057B210*, int);   // 0x000000014057B210
void sub_000000014057B250(Object_14057B250*, int);   // 0x000000014057B250
void sub_000000014057B290(Object_14057B290*, int);   // 0x000000014057B290
void sub_000000014057C590(int);   // 0x000000014057C590
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014065C9D0(int, int*);   // 0x000000014065C9D0
void sub_00000001407541F0(void*, void*);   // 0x00000001407541F0
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte

// 0x0000000140579000
float sub_0000000140579000(Object_140579000* pArg1)
{
    if (pArg1)
    {
        unsigned char nLocal1 = 0;
        if (pArg1->n02 & 1)
        {
            switch ((int)pArg1->n01)
            {
            case 13:
                sub_000000014053D6B0(((Object_140579000_1*)GetGlobalInitParams())->n9CF, 211, 1);
                break;
            case 23:
                sub_0000000140368D20();
                break;
            case 3:
            {
                void* pLocal2 = sub_00000001415BA5F0();
                    Object_140579000_2 tLocal4;
                void* pLocal3 = &tLocal4;
                void* pLocal5 = sub_00000001404AAC00((Object_1404AAC00*)pLocal3);
                    Object_140579000_3 tLocal7;
                void* pLocal6 = &tLocal7;
                void* pLocal8 = sub_00000001404AAC00((Object_1404AAC00*)pLocal6);
                    Object_140579000_4 tLocal10;
                void* pLocal9 = &tLocal10;
                void* pLocal11 = sub_00000001404AAC00((Object_1404AAC00*)pLocal9);
                    Object_140579000_5 tLocal13;
                void* pLocal12 = &tLocal13;
                void* pLocal14 = sub_00000001404AAC00((Object_1404AAC00*)pLocal12);
                    Object_140579000_6 tLocal16;
                void* pLocal15 = &tLocal16;
                void* pLocal17 = sub_00000001404AAC70((Object_1404AAC70*)pLocal15, (Object_1404AAC70_1*)g_0000000149DCCE88);
                    unsigned char nLocal19;
                void* pLocal18 = Allocator_143E5C680(&nLocal19);
                void* pLocal20 = StrGetStringByKey(Object_140384160((void*)"stsa1q3alert"));
                    Object_140579000_7 tLocal21;
                String_143E5C680(&tLocal21, pLocal20, (unsigned long long)pLocal18);
                sub_00000001415BA7C0((Object_14055F7C0*)pLocal2, &tLocal21, 0, 0, (int*)pLocal17, pLocal14, pLocal11, pLocal8, pLocal5, 0);
                FreeBuffer(*(Buffer*)(&tLocal21));
                break;
            }
            case 4:
                sub_000000014039C620((void*)sub_0000000140579E80);
                break;
            case 15:
            {
                void* pLocal22 = sub_00000001415BA5F0();
                    Object_140579000_8 tLocal24;
                void* pLocal23 = &tLocal24;
                void* pLocal25 = sub_00000001404AAC00((Object_1404AAC00*)pLocal23);
                    Object_140579000_9 tLocal27;
                void* pLocal26 = &tLocal27;
                void* pLocal28 = sub_00000001404AAC00((Object_1404AAC00*)pLocal26);
                    Object_140579000_10 tLocal30;
                void* pLocal29 = &tLocal30;
                void* pLocal31 = sub_00000001404AAC00((Object_1404AAC00*)pLocal29);
                    Object_140579000_11 tLocal33;
                void* pLocal32 = &tLocal33;
                void* pLocal34 = sub_00000001404AAC00((Object_1404AAC00*)pLocal32);
                    Object_140579000_12 tLocal36;
                void* pLocal35 = &tLocal36;
                void* pLocal37 = sub_00000001404AAC70((Object_1404AAC70*)pLocal35, (Object_1404AAC70_1*)g_0000000149DCCE88);
                    unsigned char nLocal39;
                void* pLocal38 = Allocator_143E5C680(&nLocal39);
                void* pLocal40 = StrGetStringByKey(Object_140384160((void*)"stsa3q1alert"));
                    Object_140579000_13 tLocal41;
                String_143E5C680(&tLocal41, pLocal40, (unsigned long long)pLocal38);
                sub_00000001415BA7C0((Object_14055F7C0*)pLocal22, &tLocal41, 0, 0, (int*)pLocal37, pLocal34, pLocal31, pLocal28, pLocal25, 0);
                FreeBuffer(*(Buffer*)(&tLocal41));
                break;
            }
            case 10:
                sub_0000000140369600();
                break;
            case 33:
                sub_0000000140601530(237, 0, 0, 0, 0);
            }
        }
        else
        {
            if (pArg1->n02 & 2)
            {
                switch ((int)pArg1->n01)
                {
                case 23:
                {
                    if (!sub_000000014036B040())
                    {
                        sub_0000000140487F00();
                    }
                    else
                    {
                        int nLocal42 = sub_000000014036AEC0();
                        sub_000000014057B090((unsigned short*)(&((Object_140579000_1*)GetGlobalInitParams())->n65C), nLocal42 * 4 + 4);
                    }
                    break;
                }
                case 4:
                    sub_0000000140601530(241, 0, 0, 0, 0);
                    break;
                case 32:
                    sub_0000000140601530(217, 0, 0, 0, 0);
                    break;
                case 33:
                    sub_0000000140601530(243, 0, 0, 0, 0);
                    break;
                case 8:
                case 15:
                case 18:
                case 22:
                case 35:
                    sub_0000000140601530(7, 0, 0, 0, 0);
                    break;
                case 36:
                {
                    int nLocal43 = sub_000000014036AEC0();
                    sub_000000014057B090((unsigned short*)(&((Object_140579000_1*)GetGlobalInitParams())->n65C), nLocal43 * 4 + 5);
                    void* pLocal44 = sub_0000000140579F00();
                    void* pLocal45 = sub_00000001403980D0(GetMessage(pLocal44));
                    sub_0000000140399FA0((Object_140399FA0*)pLocal45, 1);
                    sub_0000000140390C50((Object_140390C50*)pLocal44);
                }
                }
            }
            else
            {
                if (pArg1->n02 == 16)
                {
                    if (pArg1->n01 == 10)
                    {
                        sub_0000000140601530(0x998, 0, 0, 0, 0);
                        sub_0000000140601530(0x9AA, 0, 0, 0, 0);
                    }
                    else
                    {
                        if (pArg1->n01 == 33)
                        {
                            sub_0000000140601530(pArg1->n04, 0, 0, 0, 0);
                        }
                    }
                }
                else
                {
                    if (pArg1->n02 & 32)
                    {
                        void* pLocal46 = sub_00000001404BA630();
                        if (pArg1->n01 == 32)
                        {
                            sub_0000000140579D30(pArg1->n04);
                            nLocal1 = 1;
                        }
                        else
                        {
                            if (pArg1->n01 == 33)
                            {
                                sub_000000014039C620((void*)sub_0000000140579EC0);
                            }
                            else
                            {
                                if ((pLocal46 && (sub_00000001409A5180((void**)pLocal46, 1, 0) || sub_00000001409A5180((void**)pLocal46, 1, 1))) || sub_0000000140579CC0((Object_140579CC0*)pArg1))
                                {
                                }
                                else
                                {
                                    if (pArg1->n01 == 23)
                                    {
                                        sub_000000014057C590(pArg1->n04 < 1 ? 1 : pArg1->n04);
                                    }
                                    else
                                    {
                                        nLocal1 = 1;
                                    }
                                }
                            }
                        }
                    }
                    else
                    {
                        nLocal1 = 1;
                    }
                }
            }
        }
        if (nLocal1)
        {
            sub_00000001404035B0(16, 0);
            if (sub_0000000140336790())
            {
                UiMessage tLocal47{ Str_14035B680((void*)"NotificationMessage", (void*)19), Str_14035B680((void*)"QuestUpdate", (void*)11) };
                sub_00000001407541F0(StrGetStringByKey(Object_140384160((void*)"QuestLogNotificationController")), &tLocal47);
            }
            int nLocal49;
            Object_140579000_16* pLocal48 = (Object_140579000_16*)sub_000000014065C9D0(pArg1->n01, &nLocal49);
            if (pLocal48)
            {
                sub_0000000140578E70(nLocal49, pArg1->n03);
                ((int*)g_00000001499679E0)[(unsigned int)pLocal48->n03] = pLocal48->n01;
                Object_140579000_17 tLocal51;
                void* pLocal50 = sub_0000000140355A80((Object_140355A80*)(&tLocal51), Str_14035B680((void*)"QuestLogPanelMessage", (void*)20), Str_14035B680((void*)"SetQuestAlert", (void*)13));
                UISystem::Broadcast((Object_14158E890_2*)sub_000000014040CB30((Object_14040CB30*)pLocal50, &nLocal49));
                sub_0000000140356B90((Object_140356B90*)(&tLocal51));
                if (((unsigned char*)g_0000000149DCCEF8)[nLocal49] == 13)
                {
                    sub_00000001405780D0(pArg1->n01);
                }
                int nLocal52 = pLocal48->n14;
                Object_140579000_18 tLocal53;
                sub_00000001405784B0(nLocal52, (Object_1405784B0*)(&tLocal53));
                void* pLocal54 = sub_00000001404BA630();
                void* pLocal55;
                sub_000000014057A880(&pLocal55, &pLocal54);
                unsigned char nLocal56 = tLocal53.n133 ? true : false;
                if (nLocal56)
                {
                    unsigned int nLocal57 = tLocal53.n133 - 1;
                    void* pLocal58 = sub_0000000140398160(sub_000000014038DFF0(sub_0000000140579F30()));
                    if (pLocal48->p08 && nLocal57 < 14 && nLocal57 >= 0)
                    {
                        int nLocal59 = pLocal48->p08->a04[nLocal57].n02;
                        sub_000000014057B250((Object_14057B250*)pLocal58, nLocal59);
                    }
                    sub_000000014057B1D0((Object_14057B1D0*)pLocal58, nLocal52);
                    sub_000000014057B290((Object_14057B290*)pLocal58, tLocal53.n00);
                    sub_000000014057B210((Object_14057B210*)pLocal58, nLocal57);
                    sub_0000000140399F60((Object_140399F60*)pLocal58, 0);
                }
                if (sub_000000014057AEB0((void***)(&pLocal55), nLocal52))
                {
                    void* pLocal60 = sub_0000000140398160(sub_000000014038DFF0(sub_0000000140579F30()));
                    sub_0000000140399F60((Object_140399F60*)pLocal60, 1);
                }
                if (nLocal56)
                {
                    return sub_0000000140390CE0((Object_140390CE0*)sub_0000000140579F30());
                }
            }
        }
    }
}
