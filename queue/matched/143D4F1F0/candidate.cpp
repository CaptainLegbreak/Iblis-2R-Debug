// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140385960;
struct Object_143C6D310;
struct Object_143D1CC30_4;
struct Object_143D521B0_1;
struct Object_143D637A0;
struct Object_143D63A30;
struct Object_143D7C700;
struct Object_1448C1A30;
struct sub_0000000143CA1600_Record;
struct Object_143D4F1F0;
struct Object_143D4F1F0_1;
struct Object_143D4F1F0_2;
struct Object_143D4F1F0_3;
struct Object_143D4F1F0_4;
struct Object_143D4F1F0_5;
struct Object_143D4F1F0_6;
struct Object_143D4F1F0_7;
struct Object_143D637A0
{
    Object_143D637A0(void*&&, Object_143D4F1F0*&&, void*, void*);   // 0x0000000143D637A0
    Object_143D637A0(const Object_143D637A0&);
    void* _unk0x00[8];
};
struct Object_143D4F1F0
{
    Object_143D4F1F0_2* p00;            // 0x00
    char _unk0x08[0x818];
    unsigned char n820;                 // 0x820
};
struct Object_143D4F1F0_1
{
    void* _unk0x00[3];
};
struct Object_143D4F1F0_2
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143D4F1F0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x77];
    int n78;                            // 0x78
};
struct Object_143D4F1F0_4
{
    long long _unk0x00[5];
};
struct Object_143D4F1F0_5
{
    long long _unk0x00[5];
};
struct Object_143D4F1F0_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_143D4F1F0_7
{
    char _unk0x00[0x510300];
    unsigned char n510300;              // 510300h
};

namespace bgs {
namespace protocol {
namespace channel {
namespace v2 {
struct CreateChannelRequest
{
    void* mutable_options();   // 0x0000000143D7BA30
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
namespace bgs {
namespace protocol {
namespace channel {
namespace v2 {
struct CreateChannelOptions
{
    void* mutable_member();   // 0x0000000143D7B880
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
struct Callback_141086010
{
    ~Callback_141086010();   // 0x0000000143D6C4C0
    void* _unk0x00[1];
};
extern char g_000000014862F67F[];   // 0x000000014862F67F
extern char g_000000014B79E320[];   // 0x000000014B79E320
extern char g_000000014B79E4D0[];   // 0x000000014B79E4D0
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* Erase(void*, void*);   // 0x00000001403BFE60
int sub_0000000142A16E80(char*);   // 0x0000000142A16E80
void sub_0000000143C6D310(Object_143C6D310*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void* sub_0000000143C7D480(void*, void*);   // 0x0000000143C7D480
int sub_0000000143C89320(void*);   // 0x0000000143C89320
void* sub_0000000143C89F40(void*);   // 0x0000000143C89F40
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D19440(void*);   // 0x0000000143D19440
int sub_0000000143D1CC30(Object_143D1CC30_4*, void*, void*);   // 0x0000000143D1CC30
float sub_0000000143D521B0(Object_143D521B0_1*, void*, int);   // 0x0000000143D521B0
void sub_0000000143D5A5C0(void*, Object_143D637A0);   // 0x0000000143D5A5C0
// iblis: differs an object is passed by value
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void* sub_0000000143D63A30(Object_143D63A30*, void*, void*);   // 0x0000000143D63A30
void* sub_0000000143D73AB0(void*);   // 0x0000000143D73AB0
void* sub_0000000143D78070(void*);   // 0x0000000143D78070
void* sub_0000000143D7B760(void*);   // 0x0000000143D7B760
void* sub_0000000143D7B910(void*);   // 0x0000000143D7B910
void* sub_0000000143D7BB50(void*);   // 0x0000000143D7BB50
void* sub_0000000143D7C010(void*, void*);   // 0x0000000143D7C010
void sub_0000000143D7C560(void*, void*);   // 0x0000000143D7C560
void sub_0000000143D7C610(void*, void*);   // 0x0000000143D7C610
void sub_0000000143D7C6C0(void*, int);   // 0x0000000143D7C6C0
void sub_0000000143D7C700(Object_143D7C700*, void*);   // 0x0000000143D7C700
void* sub_0000000143D7C800(void*);   // 0x0000000143D7C800
bool sub_00000001448C1A30(Object_1448C1A30*);   // 0x00000001448C1A30
void sub_00000001448C1D50(void*, void*, void*);   // 0x00000001448C1D50
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144C0C740(void*);   // 0x0000000144C0C740
void sub_0000000144C0C790(void*);   // 0x0000000144C0C790

// 0x0000000143D4F1F0
void sub_0000000143D4F1F0(Object_143D4F1F0* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 1;
    unsigned char nLocal2 = 0;
    if (pArg1->p00)
    {
        Object_143D4F1F0_1 tLocal3;
        sub_0000000143C7A760(&tLocal3);
        void* pLocal4 = &pArg1->p00->nF0;
        sub_0000000143D1CC30((Object_143D1CC30_4*)pLocal4, pArg2, &tLocal3);
        if (sub_0000000143C89F40(&tLocal3) == (void*)1)
        {
            void* pLocal5 = sub_0000000143D5EA80(pArg1->p00);
            if (sub_00000001448C1A30((Object_1448C1A30*)pLocal5))
            {
                if (sub_0000000143D7C800(&pArg1->n820) == (void*)40)
                {
                    nLocal2 = 1;
                }
                else
                {
                    nLocal1 = 0;
                    void* pLocal6 = &pArg1->n820;
                    Object_143D4F1F0_3* pLocal7 = (Object_143D4F1F0_3*)sub_0000000143D63A30((Object_143D63A30*)pLocal6, pArg2, sub_0000000143C7D480(&tLocal3, 0));
                    pLocal7->n78 = 1;
                    Object_143D4F1F0_4 tLocal8;
                    sub_0000000144C0C740(&tLocal8);
                    void* pLocal9 = ((bgs::protocol::channel::v2::CreateChannelRequest*)(&tLocal8))->mutable_options();
                    if (pLocal9)
                    {
                        void* pLocal10 = sub_0000000143D7BB50(pLocal9);
                        sub_0000000143D7C010(pLocal10, g_000000014B79E320);
                        void* pLocal11 = sub_0000000143D7BB50(pLocal9);
                        int nLocal12 = sub_0000000142A16E80((char*)"OSI");
                        sub_0000000143D7C6C0(pLocal11, nLocal12);
                        sub_0000000143D7C610(pLocal9, g_000000014B79E320);
                        void* pLocal13 = ((bgs::protocol::channel::v2::CreateChannelOptions*)pLocal9)->mutable_member();
                        if (pLocal13)
                        {
                            void* pLocal14 = sub_0000000143D7B910(pLocal13);
                            void* pLocal15 = sub_0000000143D73AB0(pLocal5);
                            sub_0000000144B4C9B0(pLocal14, pLocal15);
                        }
                        void* pLocal16 = sub_0000000143D78070(pLocal9);
                        if (pLocal16)
                        {
                            sub_0000000143D7C560(pLocal16, g_000000014B79E4D0);
                            void* pLocal17 = sub_0000000143D19440(pLocal16);
                            void* pLocal18 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(&pLocal7->n00);
                            sub_0000000143D7C700((Object_143D7C700*)pLocal17, pLocal18);
                        }
                    }
                    void* pLocal19 = sub_0000000143D7B760(&tLocal8);
                    void* pLocal20 = sub_0000000143D73AB0(pLocal5);
                    sub_0000000144B4C9B0(pLocal19, pLocal20);
                    Object_143D4F1F0_5 tLocal21;
                    sub_0000000143D5A5C0(&tLocal21, Object_143D637A0((void*)((void*)sub_0000000143D521B0), +pArg1, &pLocal7->n00, g_000000014862F67F));
                    sub_00000001448C1D50(pLocal5, &tLocal8, &tLocal21);
                    ((Callback_141086010*)(&tLocal21))->Callback_141086010::~Callback_141086010();
                    sub_0000000144C0C790(&tLocal8);
                }
            }
        }
        sub_0000000143C7C240(&tLocal3);
    }
    if (nLocal1)
    {
        Object_143D4F1F0_6 tLocal22;
        sub_0000000140385960((Object_140385960*)(&tLocal22));
        tLocal22.n00 = 7;
        Erase(&tLocal22.n08, pArg2);
        void* pLocal23 = &((Object_143D4F1F0_7*)sub_0000000143CA1600())->n510300;
        sub_0000000143C6D310((Object_143C6D310*)pLocal23, &tLocal22, 0, nLocal2);
        sub_0000000140356AD0(&tLocal22);
    }
}
