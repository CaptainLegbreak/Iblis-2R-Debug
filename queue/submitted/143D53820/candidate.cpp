

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_140385960;
struct Object_143C6EDD0;
struct Object_143C7A790;
struct Object_143C8A2C0;
struct Object_143D1D1D0;
struct Object_143D49A70;
struct Object_143D66210;
struct Object_1448C1A30;
struct sub_0000000143CA1600_Record;
struct Object_143D53820;
struct Object_143D53820_1;
struct Object_143D53820_2;
struct Object_143D53820_3;
struct Object_143D53820_4;
struct Object_143D53820_5;
struct Object_143D53820_6;
struct Object_143D53820_7;
struct Object_143D53820_8;
struct Object_143D53820_9;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_143D66210
{
    Object_143D66210(void*, void*);   // 0x0000000143D66210
    Object_143D66210(const Object_143D66210&);
    void* _unk0x00[6];
};
struct Item_143D53820
{
    int n00; long long _unk0x08[5];
};
struct Function_143D53820
{
    long long a[5];
};
struct Object_143D53820_1
{
    Object_143D53820_6* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x77];
    unsigned long long n80;             // 0x80
    unsigned char n88;                  // 0x88
    char _unk0x89[0x797];
    unsigned char n820;                 // 0x820
};
struct Object_143D53820_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                  // 0x60
};
struct Object_143D53820_3
{
    long long _unk0x00[36];
};
struct Object_143D53820_4
{
    void* _unk0x00[6];
};
struct Object_143D53820_5
{
    char _unk0x00[0x510300];
    unsigned char n510300;
};
struct Object_143D53820_6
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143D53820_7
{
    unsigned char n00;                  // 0x00
};
struct Object_143D53820_8
{
    long long _unk0x00[36];
};
struct Object_143D53820_9
{
    long long _unk0x00[15]; int n78; int _unk0x7C; long long _unk0x80[4];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
struct Callback_141086010
{
    ~Callback_141086010();   // 0x0000000143D6C4C0
    void* _unk0x00[1];
};
struct sub_0000000143C7A790_Value
{
    ~sub_0000000143C7A790_Value();   // 0x0000000143C7C260
    void* _unk0x00[1];
};
extern void* g_0000000149C7BC08;   // 0x0000000149C7BC08
extern void* g_0000000149C7BC18;   // 0x0000000149C7BC18
extern void* g_0000000149C7BC28;   // 0x0000000149C7BC28
extern void* g_0000000149C7BC38;   // 0x0000000149C7BC38
extern char g_000000014B79E3F0[];   // 0x000000014B79E3F0
void* c_str(void*);   // 0x000000014033DC20
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* Erase(void*, void*);   // 0x00000001403BFE60
void* Static_1403FBB10(void*);   // 0x00000001403FBB10
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_00000001415C0B60(void*);   // 0x00000001415C0B60
void* sub_00000001415C2C70(void*, void*);   // 0x00000001415C2C70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680
bool sub_0000000143C6EDD0(Object_143C6EDD0*, int);   // 0x0000000143C6EDD0
void* sub_0000000143C7A790(Object_143C7A790*, int);   // 0x0000000143C7A790
void sub_0000000143C7C850(void*);   // 0x0000000143C7C850
int sub_0000000143C89320(void*);   // 0x0000000143C89320
bool sub_0000000143C8A2C0(Object_143C8A2C0*);   // 0x0000000143C8A2C0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143D1D360(Object_143D1D1D0*, int*, Object_143D49A70*);   // 0x0000000143D1D360
void sub_0000000143D4F5F0(void**, void*, unsigned char);   // 0x0000000143D4F5F0
bool sub_0000000143D54B80(void*, void*);   // 0x0000000143D54B80
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000143D58CE0(void*, unsigned char);   // 0x0000000143D58CE0
void sub_0000000143D58F10(void*, Object_143D66210);   // 0x0000000143D58F10
// iblis: differs an object is passed by value
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void* sub_0000000143D63B40(void*, void*, void*);   // 0x0000000143D63B40
void sub_0000000143D6AE50(void*, void*);   // 0x0000000143D6AE50
void* sub_0000000143D6C940(void*, void*);   // 0x0000000143D6C940
bool sub_0000000143D6CC60(void*, void*);   // 0x0000000143D6CC60
void* sub_0000000143D6CE90(void*, void*);   // 0x0000000143D6CE90
void* sub_0000000143D73AB0(void*);   // 0x0000000143D73AB0
void* sub_0000000143D78350(void*);   // 0x0000000143D78350
void* sub_0000000143D78620(void*);   // 0x0000000143D78620
void* sub_0000000143D79380(void*, void*);   // 0x0000000143D79380
void* sub_0000000143D7A7D0(void*, void*, void*);   // 0x0000000143D7A7D0
void* sub_0000000143D7B470(void*);   // 0x0000000143D7B470
void* sub_0000000143D7B4F0(void*);   // 0x0000000143D7B4F0
void* sub_0000000143D7B570(void*);   // 0x0000000143D7B570
void* sub_0000000143D7B690(void*);   // 0x0000000143D7B690
void* sub_0000000143D7C800(void*);   // 0x0000000143D7C800
bool sub_00000001448C1A30(Object_1448C1A30*);   // 0x00000001448C1A30
void sub_00000001448C2460(void*, void*, void*, void*, void*);   // 0x00000001448C2460
void sub_00000001448C2530(void*, void*, void*, void*, void*);   // 0x00000001448C2530

// 0x0000000143D53820
void sub_0000000143D53820(Object_143D53820_1* pArg1, void* pArg2)
{
    Item_143D53820 tLocal1;
    sub_0000000140385960((Object_140385960*)(&tLocal1.n00));
    if (sub_0000000143D54B80(sub_0000000143D78620(pArg2), &tLocal1.n00))
    {
        if (tLocal1.n00 != 7)
        {
            void* pLocal2 = &pArg1->n88;
            void* pLocal3 = (void*)pArg1->n80;
            ++pArg1->n80;
            void* pLocal4 = pLocal3;
            Object_143D53820_2* pLocal5 = (Object_143D53820_2*)sub_0000000143D6CE90(pLocal2, &pLocal4);
            sub_00000001415C2C70(&pLocal5->n58, sub_00000001415C0B60(&tLocal1.n00));
            pLocal5->p00 = sub_0000000143D7B4F0(pArg2);
            Erase(&pLocal5->n08, sub_0000000143D78350(sub_0000000143D7B690(pArg2)));
            sub_0000000143D6C940(&pLocal5->n30, sub_0000000143D7B470(sub_0000000143D78620(pArg2)));
            LogWrite("BGSChannelService", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSChannelService.cpp", 569, "Invite received to %s", c_str(&pLocal5->n60));
            Object_143D53820_8 tLocal6;
            Static_1403FBB10(&tLocal6);
            void* pLocal7 = pLocal5->n58 == 1 ? StrGetStringByKey(Object_140384160(g_0000000149C7BC28)) : StrGetStringByKey(Object_140384160(g_0000000149C7BC18));
            void* pLocal8 = c_str(&pLocal5->n60);
            void* pLocal9 = c_str(&pLocal5->n08);
            void* pLocal10 = StrGetStringByKey(Object_140384160(g_0000000149C7BC08));
            Format(&tLocal6, pLocal10, pLocal9, pLocal7, pLocal8);
            Item_143D53820 tLocal60;
            sub_0000000140385960((Object_140385960*)(&tLocal60.n00));
            tLocal60.n00 = 10;
            sub_0000000143C63680(&tLocal60.n00, &tLocal6);
            sub_0000000140356AD0(&tLocal60.n00);
            ((Inner_141321170*)(&tLocal6))->Inner_141321170::~Inner_141321170();
        }
        else
        {
            Erase(&tLocal1._unk0x08, sub_0000000143D78350(sub_0000000143D7B690(pArg2)));
            void* pLocal11 = &pArg1->n08;
            void* pLocal13;
            void* pLocal12 = sub_0000000143D7A7D0(pLocal11, &pLocal13, &tLocal1.n00);
            void* pLocal14 = &pArg1->n08;
            void* pLocal16;
            void* pLocal15 = sub_0000000143D79380(pLocal14, &pLocal16);
            if (sub_0000000143D6CC60(pLocal12, pLocal15))
            {
                sub_0000000143D4F5F0((void**)pArg1, &tLocal1.n00, 0);
            }
            Object_143D53820_4 tLocal17;
            sub_0000000143C7A790((Object_143C7A790*)(&tLocal17), 0);
            void* pLocal18 = &((Object_143D53820_5*)sub_0000000143CA1600())->n510300;
            void* pLocal19;
            void* pLocal20;
            if (sub_0000000143C6EDD0((Object_143C6EDD0*)pLocal18, 2) || (pLocal19 = &pArg1->p00->nF0, pLocal20 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(sub_0000000143D7B570(sub_0000000143D7B690(pArg2))), sub_0000000143D1D360((Object_143D1D1D0*)pLocal19, (int*)(&pLocal20), (Object_143D49A70*)(&tLocal17))) || sub_0000000143D7C800(&pArg1->n820) == (void*)40)
            {
                sub_0000000143C8A2C0((Object_143C8A2C0*)(&tLocal17));
                void* pLocal21 = sub_0000000143D5EA80(pArg1->p00);
                if (sub_00000001448C1A30((Object_1448C1A30*)pLocal21))
                {
                    Object_143D53820_7 tLocal22 = {};
                    Function_143D53820 tLocal90;
                    sub_0000000143D58CE0(&tLocal90, tLocal22.n00);
                    void* pLocal23 = sub_0000000143D7B4F0(pArg2);
                    void* pLocal24 = sub_0000000143D7B470(sub_0000000143D78620(pArg2));
                    void* pLocal25 = sub_0000000143D73AB0(pLocal21);
                    sub_00000001448C2530(pLocal21, pLocal25, pLocal24, pLocal23, &tLocal90);
                    ((Callback_141086010*)(&tLocal90))->Callback_141086010::~Callback_141086010();
                }
                if (sub_0000000143D7C800(&pArg1->n820) == (void*)40)
                {
                    Object_143D53820_8 tLocal26;
                    Static_1403FBB10(&tLocal26);
                    void* pLocal27 = c_str(sub_0000000143D78350(sub_0000000143D7B690(pArg2)));
                    void* pLocal28 = StrGetStringByKey(Object_140384160(g_0000000149C7BC38));
                    Format(&tLocal26, pLocal28, pLocal27);
                    sub_0000000143C63680(g_000000014B79E3F0, &tLocal26);
                    ((Inner_141321170*)(&tLocal26))->Inner_141321170::~Inner_141321170();
                }
            }
            else
            {
                sub_0000000143C8A2C0((Object_143C8A2C0*)(&tLocal17));
                void* pLocal29 = sub_0000000143D5EA80(pArg1->p00);
                if (sub_00000001448C1A30((Object_1448C1A30*)pLocal29))
                {
                    void* pLocal30 = &pArg1->n820;
                    void* pLocal31 = sub_0000000143D7B570(sub_0000000143D7B690(pArg2));
                    void* pLocal32 = sub_0000000143D78350(sub_0000000143D7B690(pArg2));
                    Object_143D53820_9 tLocal33;
                    sub_0000000143D6AE50(&tLocal33, sub_0000000143D63B40(pLocal30, pLocal32, pLocal31));
                    tLocal33.n78 = 1;
                    Function_143D53820 tLocalB8;
                    sub_0000000143D58F10(&tLocalB8, Object_143D66210(sub_0000000143D7B570(sub_0000000143D7B690(pArg2)), pArg1));
                    void* pLocal34 = sub_0000000143D7B4F0(pArg2);
                    void* pLocal35 = sub_0000000143D7B470(sub_0000000143D78620(pArg2));
                    void* pLocal36 = sub_0000000143D73AB0(pLocal29);
                    sub_00000001448C2460(pLocal29, pLocal36, pLocal35, pLocal34, &tLocalB8);
                    ((Callback_141086010*)(&tLocalB8))->Callback_141086010::~Callback_141086010();
                    sub_0000000143C7C850(&tLocal33);
                }
            }
            ((sub_0000000143C7A790_Value*)(&tLocal17))->sub_0000000143C7A790_Value::~sub_0000000143C7A790_Value();
        }
    }
    sub_0000000140356AD0(&tLocal1.n00);
}
