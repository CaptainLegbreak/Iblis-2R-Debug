// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140385960;
struct Object_143C6D310;
struct Object_143D520A0;
struct Object_143D520A0_1;
struct Object_143D62FE0;
struct Object_1448C1A30;
struct sub_0000000143CA1600_Record;
struct Object_143D4EEF0;
struct Object_143D4EEF0_1;
struct Object_143D4EEF0_2;
struct Object_143D4EEF0_3;
struct Object_143D4EEF0_4;
struct Object_143D62FE0
{
    Object_143D62FE0(void*&&, Object_143D4EEF0_1*&&, void*, void*);   // 0x0000000143D62FE0
    Object_143D62FE0(const Object_143D62FE0&);
    void* _unk0x00[9];
};
struct Object_143D4EEF0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_143D4EEF0_1
{
    void* p00;                          // 0x00
};
struct Object_143D4EEF0_2
{
    long long _unk0x00[5];
};
struct Object_143D4EEF0_3
{
    long long _unk0x00[5];
};
struct Object_143D4EEF0_4
{
    char _unk0x00[0x510300];
    unsigned char n510300;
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
extern char g_000000014B79E2A8[];   // 0x000000014B79E2A8
extern char g_000000014B79E348[];   // 0x000000014B79E348
extern char g_000000014B79E4D0[];   // 0x000000014B79E4D0
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* Erase(void*, void*);   // 0x00000001403BFE60
int sub_0000000142A16E80(char*);   // 0x0000000142A16E80
void sub_0000000143C6D310(Object_143C6D310*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D19440(void*);   // 0x0000000143D19440
void* sub_0000000143D19970(void*, void*);   // 0x0000000143D19970
void sub_0000000143D520A0(Object_143D520A0**, Object_143D520A0_1*, int);   // 0x0000000143D520A0
void sub_0000000143D59A20(void*, Object_143D62FE0);   // 0x0000000143D59A20
// iblis: differs an object is passed by value
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void* sub_0000000143D73AB0(void*);   // 0x0000000143D73AB0
void* sub_0000000143D78070(void*);   // 0x0000000143D78070
void* sub_0000000143D7B760(void*);   // 0x0000000143D7B760
void* sub_0000000143D7B910(void*);   // 0x0000000143D7B910
void* sub_0000000143D7BB50(void*);   // 0x0000000143D7BB50
void* sub_0000000143D7C010(void*, void*);   // 0x0000000143D7C010
void sub_0000000143D7C560(void*, void*);   // 0x0000000143D7C560
void sub_0000000143D7C610(void*, void*);   // 0x0000000143D7C610
void sub_0000000143D7C6C0(void*, int);   // 0x0000000143D7C6C0
bool sub_00000001448C1A30(Object_1448C1A30*);   // 0x00000001448C1A30
void sub_00000001448C1D50(void*, void*, void*);   // 0x00000001448C1D50
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144C0C740(void*);   // 0x0000000144C0C740
void sub_0000000144C0C790(void*);   // 0x0000000144C0C790

// 0x0000000143D4EEF0
void sub_0000000143D4EEF0(Object_143D4EEF0_1* pArg1, void* pArg2)
{
    Object_143D4EEF0 tLocal1;
    sub_0000000140385960((Object_140385960*)(&tLocal1));
    tLocal1.n00 = 2;
    Erase(&tLocal1.n08, pArg2);
    unsigned char nLocal2 = 1;
    if (pArg1->p00)
    {
        void* pLocal3 = sub_0000000143D5EA80(pArg1->p00);
        if (sub_00000001448C1A30((Object_1448C1A30*)pLocal3))
        {
            nLocal2 = 0;
            Object_143D4EEF0_2 tLocal4;
            sub_0000000144C0C740(&tLocal4);
            void* pLocal5 = ((bgs::protocol::channel::v2::CreateChannelRequest*)(&tLocal4))->mutable_options();
            if (pLocal5)
            {
                void* pLocal6 = sub_0000000143D7BB50(pLocal5);
                sub_0000000143D7C010(pLocal6, g_000000014B79E348);
                void* pLocal7 = sub_0000000143D7BB50(pLocal5);
                int nLocal8 = sub_0000000142A16E80((char*)"OSI");
                sub_0000000143D7C6C0(pLocal7, nLocal8);
                sub_0000000143D7C610(pLocal5, g_000000014B79E2A8);
                void* pLocal9 = ((bgs::protocol::channel::v2::CreateChannelOptions*)pLocal5)->mutable_member();
                if (pLocal9)
                {
                    void* pLocal10 = sub_0000000143D7B910(pLocal9);
                    void* pLocal11 = sub_0000000143D73AB0(pLocal3);
                    sub_0000000144B4C9B0(pLocal10, pLocal11);
                }
                void* pLocal12 = sub_0000000143D78070(pLocal5);
                if (pLocal12)
                {
                    sub_0000000143D7C560(pLocal12, g_000000014B79E4D0);
                    void* pLocal13 = sub_0000000143D19440(pLocal12);
                    sub_0000000143D19970(pLocal13, &tLocal1.n08);
                }
            }
            void* pLocal14 = sub_0000000143D7B760(&tLocal4);
            void* pLocal15 = sub_0000000143D73AB0(pLocal3);
            sub_0000000144B4C9B0(pLocal14, pLocal15);
            Object_143D4EEF0_3 tLocal16;
            sub_0000000143D59A20(&tLocal16, Object_143D62FE0((void*)((void*)sub_0000000143D520A0), +pArg1, &tLocal1, g_000000014862F67F));
            sub_00000001448C1D50(pLocal3, &tLocal4, &tLocal16);
            ((Callback_141086010*)(&tLocal16))->Callback_141086010::~Callback_141086010();
            sub_0000000144C0C790(&tLocal4);
        }
    }
    if (nLocal2)
    {
        void* pLocal17 = &((Object_143D4EEF0_4*)sub_0000000143CA1600())->n510300;
        sub_0000000143C6D310((Object_143C6D310*)pLocal17, &tLocal1, 0, 0);
    }
    sub_0000000140356AD0(&tLocal1);
}
