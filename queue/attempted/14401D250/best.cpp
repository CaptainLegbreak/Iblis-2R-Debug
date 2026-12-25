// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_140384160;
struct Object_1403C2B70;
struct Object_1404AAC00;
struct Object_14072C2D0;
struct Object_1407447A0;
struct Object_140F81000;
struct Object_140FA0D20;
struct Object_1415DAAE0;
struct Object_14401F760;
struct Object_14401FFF0;
struct Owner_00000001413418C0;
struct Unk_14113A160;
struct Object_14401D250;
struct Object_14401D250_1;
struct Object_14401D250_2;
struct Object_14401D250_3;
struct Object_14401D250_4;
struct Object_14401D250_5;
struct Object_14401D250_6;
struct Object_14401D250_7;
struct Object_14401D250_8;
struct Object_14401D250_9;
struct Object_14401D250_10;
struct Object_14401D250_11;
struct Object_14401D250_12;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_14401D250
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    char _unk0x170[0x18];
    void* p188;                         // 0x188
    char _unk0x190[0x98];
    void* p228;                         // 0x228
    char _unk0x230[0x101];
    unsigned char n331;                 // 0x331
    char _unk0x332[0x6];
    void* p338;                         // 0x338
    unsigned char n340;                 // 0x340
    char _unk0x341[0x157];
    void* p498;                         // 0x498
};
struct Object_14401D250_1
{
    char _unk0x00[0x122];
    unsigned short n122;                // 0x122
};
struct Object_14401D250_2
{
    void* _unk0x00[8];
};
struct Object_14401D250_3
{
    void* _unk0x00[5];
};
struct Object_14401D250_4
{
    void* _unk0x00[20];
};
struct Object_14401D250_5
{
    void* _unk0x00[5];
};
struct Object_14401D250_6
{
    void* _unk0x00[20];
};
struct Object_14401D250_7
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14401D250_8
{
    long long _unk0x00[32];
};
struct Object_14401D250_9
{
    void* p00;                          // 0x00
};
struct Object_14401D250_10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14401D250_11
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
    void* _unk0x18[19];
};
struct Object_14401D250_12
{
    void* _unk0x00[2];
};

struct Static_1404AAC00
{
    Static_1404AAC00();   // 0x00000001404AAC00
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
};
struct Static_1403FBB10
{
    Static_1403FBB10();   // 0x00000001403FBB10
    ~Static_1403FBB10();   // 0x0000000140386330
    void* _unk0x00[1];
};
extern char g_00000001489EAD75[];   // 0x00000001489EAD75
extern void* g_00000001489EB298;   // 0x00000001489EB298
extern long long g_00000001489EB2A0;   // 0x00000001489EB2A0
extern unsigned char g_000000014AAE1D74;   // 0x000000014AAE1D74
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140339760(void*);   // 0x0000000140339760
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
int sub_00000001403C2B70(Object_1403C2B70*, void*);   // 0x00000001403C2B70
void* sub_000000014040E430(void*, void*);   // 0x000000014040E430
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void* bcToSeconds(void*);   // 0x000000014041FFC0
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014072C2D0(Object_14072C2D0*, void*);   // 0x000000014072C2D0
void* sub_00000001407447A0(Object_1407447A0*);   // 0x00000001407447A0
void sub_000000014074A610(void*, void*);   // 0x000000014074A610
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F53D60();   // 0x0000000140F53D60
bool sub_0000000140F7B1C0(void*, void*);   // 0x0000000140F7B1C0
void* sub_0000000140F7ED00(void*, void*);   // 0x0000000140F7ED00
void* sub_0000000140F81000(Object_140F81000*, void*, int, void*);   // 0x0000000140F81000
void sub_0000000140F820A0(void*);   // 0x0000000140F820A0
void sub_0000000140F82220(Unk_14113A160*);   // 0x0000000140F82220
void sub_0000000140F82720(void*, void*);   // 0x0000000140F82720
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
bool sub_000000014158FC90();   // 0x000000014158FC90
namespace Widget { 
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
}
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
void* sub_0000000143C5C7C0();   // 0x0000000143C5C7C0
// iblis: differs the result is used here
void* sub_0000000143C64790();   // 0x0000000143C64790
void sub_000000014401E650(void*);   // 0x000000014401E650
void sub_000000014401EF40(void*);   // 0x000000014401EF40
void sub_000000014401F760(Object_14401F760*);   // 0x000000014401F760
bool sub_000000014401FFF0(Object_14401FFF0*, char*, void*);   // 0x000000014401FFF0
void sub_0000000144020540(void*);   // 0x0000000144020540

// 0x000000014401D250
void sub_000000014401D250(Object_14401D250* pArg1)
{
    if (pArg1->p188)
    {
        unsigned char nLocal1 = 0;
        unsigned char nLocal2 = 0;
        Object_14401D250_1* pLocal3 = (Object_14401D250_1*)sub_0000000140F53D60();
        if (pLocal3)
        {
            nLocal1 = pLocal3->n122 & 4 ? true : false;
            nLocal2 = pLocal3->n122 & 8 ? true : false;
        }
        void* pLocal4 = sub_0000000143C5C7C0();
        Object_14401D250_2 tLocal6;
        unsigned char nLocal5 = (unsigned char)sub_000000014401FFF0((Object_14401FFF0*)pArg1, (char*)(&tLocal6), (void*)61);
        if (nLocal5 && (!pLocal4 || sub_000000014158FC90()) && (!nLocal1 || !nLocal2))
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p188);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p188);
        }
        if (nLocal1 && nLocal2)
        {
            void* pLocal7 = pArg1->p188;
            unsigned char nLocal9;
            void* pLocal8 = Allocator_143E5C680(&nLocal9);
            void* pLocal10 = StrGetStringByKey(Object_140384160((void*)"strgamefailillegaljoinA"));
            Object_14401D250_3 tLocal11;
            String_143E5C680(&tLocal11, pLocal10, (unsigned long long)pLocal8);
            sub_000000014072C2D0((Object_14072C2D0*)pLocal7, &tLocal11);
            FreeBuffer(*(Buffer*)(&tLocal11));
        }
        else
        {
            if (pLocal4 > (void*)0 && !sub_000000014158FC90())
            {
                Object_14401D250_4 tLocal12;
                sub_0000000140339760(&tLocal12);
                sub_00000001404109E0(&tLocal12, StrGetStringByKey(Object_140384160((void*)"SimpleTimeRemainingFormatTooltipString")), pLocal4);
                void* pLocal13 = pArg1->p188;
                sub_000000014072C2D0((Object_14072C2D0*)pLocal13, &tLocal12);
                DestroyRepeated(&tLocal12);
            }
            else
            {
                void* pLocal14 = pArg1->p188;
                unsigned char nLocal16;
                Object_14401D250_5 tLocal15;
                String_143E5C680(&tLocal15, g_00000001489EAD75, (unsigned long long)Allocator_143E5C680(&nLocal16));
                sub_000000014072C2D0((Object_14072C2D0*)pLocal14, &tLocal15);
                FreeBuffer(*(Buffer*)(&tLocal15));
            }
        }
    }
    if (g_000000014AAE1D74)
    {
        sub_0000000144020540(pArg1);
    }
    else
    {
        if (!pArg1->n331)
        {
            void* pLocal17 = sub_0000000143C64790();
            if (!pLocal17)
            {
                sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p228);
            }
            else
            {
                Object_14401D250_6 tLocal18;
                sub_0000000140339760(&tLocal18);
                unsigned long long nLocal19 = (unsigned long long)(&((Object_14401D250_7*)bcToSeconds(pLocal17))->n01);
                void* pLocal20 = StrGetStringByKey(Object_140384160((void*)"SimpleTimeRemainingFormatTooltipString"));
                sub_00000001404109E0(&tLocal18, pLocal20, (void*)nLocal19);
                void* pLocal21 = pArg1->p228;
                sub_000000014072C2D0((Object_14072C2D0*)pLocal21, &tLocal18);
                DestroyRepeated(&tLocal18);
            }
            sub_000000014401E650(pArg1);
            void* pLocal22 = sub_0000000140FA0D20((Object_140FA0D20*)pArg1->p168);
            Object_14401D250_10* pLocal27;
            Object_14401D250_8 tLocal26;
            void* pLocal25;
            void* pLocal24;
            void* pLocal23;
            if (pLocal22 && (pLocal22 != pArg1->p498 || (pLocal23 = (void*)sub_0000000143794CB0(), pLocal24 = sub_0000000140419150(pLocal23, pArg1->p338), sub_0000000140755210((long long)pLocal24, g_00000001489EB2A0))) && (pArg1->p498 = pLocal22, pLocal25 = sub_00000001406994F0(pLocal22, (void*)"GameName"), pLocal25) && (sub_00000001403BE0C0(&tLocal26, c_str(sub_00000001407447A0((Object_1407447A0*)pLocal25))), pLocal27 = (Object_14401D250_10*)sub_0000000140F53D60(), pLocal27))
            {
                static Static_1404AAC00 s_t14B84DCD8;
                static Static_1403FBB10 s_t14B84DCF0;
                if ((sub_00000001406011D0(&s_t14B84DCD8) && ((Object_14401D250_9*)sub_0000000140601460(&s_t14B84DCD8))->p00 != pLocal27->p08) || (!sub_00000001403975D0(&s_t14B84DCF0) && sub_00000001403C2B70((Object_1403C2B70*)(&s_t14B84DCF0), &tLocal26)))
                {
                    sub_000000014401F760((Object_14401F760*)pArg1);
                }
                if (sub_0000000140F7B1C0(0, &pArg1->n340))
                {
                    Object_14401D250_11 tLocal28;
                    sub_0000000140F81000((Object_140F81000*)(&tLocal28), pLocal27->p08, 0, &tLocal26);
                    tLocal28.p10 = g_00000001489EB298;
                    Object_14401D250_12 tLocal29;
                    sub_0000000140F82720(&pArg1->n340, sub_0000000140F7ED00(&tLocal29, &tLocal28));
                    sub_0000000140F820A0(&tLocal29);
                    sub_000000014074A610(&s_t14B84DCD8, &pLocal27->p08);
                    sub_000000014040E430(&s_t14B84DCF0, &tLocal26);
                    sub_0000000140F82220((Unk_14113A160*)(&tLocal28));
                }
                sub_000000014401EF40(pArg1);
            }
        }
    }
    Widget::Update((Owner_00000001413418C0*)pArg1);
}
