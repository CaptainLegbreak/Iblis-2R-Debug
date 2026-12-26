// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449568B0_1;
struct Object_1449568B0_2;
struct Object_1449692A0;
struct Object_144956180;
struct Object_144956180_1;
struct Object_144956180_2;
struct Object_144956180_3;
struct Object_1449692A0
{
    Object_1449692A0(void*&&, Object_144956180*&&, void*, void*, void*, void*);   // 0x00000001449692A0
    Object_1449692A0(const Object_1449692A0&);
    void* _unk0x00[15];
};
struct Object_144956180
{
    char _unk0x00[0x230];
    unsigned char n230;                 // 0x230
};
struct Object_144956180_1
{
    long long _unk0x00[6];
};
struct Object_144956180_2
{
    long long _unk0x00[5];
};
struct Object_144956180_3
{
    void* _unk0x00[3];
};

namespace bgs {
namespace protocol {
namespace whisper {
namespace v1 {
struct GetWhisperMessagesRequest
{
    void* mutable_options();   // 0x0000000144989A60
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
struct Temp_144974E80
{
    ~Temp_144974E80();   // 0x0000000144974E80
    void* _unk0x00[1];
};
extern char g_0000000149003FF7[];   // 0x0000000149003FF7
void sub_00000001449568B0(Object_1449568B0_2*, Object_1449568B0_1*, void*, void*, void*);   // 0x00000001449568B0
void sub_000000014495CAF0(void*, Object_1449692A0);   // 0x000000014495CAF0
// iblis: differs an object is passed by value
void* sub_000000014496E030(void*);   // 0x000000014496E030
void Made_14496EAC0(void*);   // 0x000000014496EAC0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000144976790(void*);   // 0x0000000144976790
void sub_0000000144977610(void*, void*);   // 0x0000000144977610
bool sub_00000001449776B0(void*, void*);   // 0x00000001449776B0
bool sub_0000000144977C80(void*);   // 0x0000000144977C80
void* sub_0000000144977E00(void*);   // 0x0000000144977E00
void* sub_0000000144977E60(void*);   // 0x0000000144977E60
void sub_0000000144978000(void*);   // 0x0000000144978000
void sub_000000014497B2C0(void*, int, void*);   // 0x000000014497B2C0
void* sub_000000014497C4F0(void*);   // 0x000000014497C4F0
void* sub_0000000144983150(void*, void*);   // 0x0000000144983150
void* sub_00000001449840B0(void*);   // 0x00000001449840B0
void* sub_0000000144984490(void*, void*);   // 0x0000000144984490
void* sub_0000000144989790(void*);   // 0x0000000144989790
void* sub_0000000144989B80(void*);   // 0x0000000144989B80
void sub_000000014498BC10(void*, void*);   // 0x000000014498BC10
void sub_000000014498BC50(void*, void*);   // 0x000000014498BC50
void sub_000000014498C0D0(void*, int);   // 0x000000014498C0D0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void* sub_0000000144AA4C20(void*, void*);   // 0x0000000144AA4C20
void sub_0000000144B4B4E0(void*, void*);   // 0x0000000144B4B4E0
void sub_0000000144C51740(void*, void*);   // 0x0000000144C51740
void sub_0000000144DBBCD0(void*);   // 0x0000000144DBBCD0
void sub_0000000144DBBD20(void*);   // 0x0000000144DBBD20
void sub_0000000144DC2D90(int, void*, void*, void*);   // 0x0000000144DC2D90

// 0x0000000144956180
void sub_0000000144956180(Object_144956180* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, int nArg8)
{
    void* pLocal1 = sub_0000000144977E00(&pArg1->n230);
    if (!sub_0000000144AA4C20(pLocal1, pArg4))
    {
        Object_144956180_1 tLocal2;
        sub_0000000144DBBCD0(&tLocal2);
        void* pLocal3 = sub_0000000144989790(&tLocal2);
        sub_0000000144B4B4E0(pLocal3, pArg2);
        void* pLocal4 = sub_0000000144989B80(&tLocal2);
        sub_0000000144B4B4E0(pLocal4, pArg4);
        void* pLocal5 = ((bgs::protocol::whisper::v1::GetWhisperMessagesRequest*)(&tLocal2))->mutable_options();
        if (pArg6)
        {
            sub_000000014498BC10(pLocal5, pArg6);
        }
        if (pArg7)
        {
            sub_000000014498BC50(pLocal5, pArg7);
        }
        if (nArg8)
        {
            sub_000000014498C0D0(pLocal5, nArg8);
        }
        Object_144956180_2 tLocal6;
        sub_000000014495CAF0(&tLocal6, Object_1449692A0((void*)((void*)sub_00000001449568B0), +pArg1, g_0000000149003FF7, (void*)"", &tLocal2, sub_000000014496E030(pArg5)));
        sub_0000000144DC2D90(sub_0000000144A13080(pArg1), pArg3, &tLocal2, &tLocal6);
        sub_0000000144976790(&tLocal6);
        sub_0000000144DBBD20(&tLocal2);
        return;
    }
    Object_144956180_3 tLocal7;
    Made_14496EAC0(&tLocal7);
    if (pArg6 || pArg7)
    {
        void* pLocal8 = sub_0000000144977E00(&pArg1->n230);
        void* pLocal9 = sub_0000000144AA4C20(pLocal8, pArg4);
        void* pLocal10;
        sub_0000000144983150(pLocal9, &pLocal10);
        void* pLocal11;
        sub_0000000144984490(pLocal9, &pLocal11);
        for (; sub_00000001449776B0(&pLocal10, &pLocal11); sub_0000000144978000(&pLocal10))
        {
            void* pLocal12 = sub_0000000144977E60(&pLocal10);
            if ((pArg6 && sub_00000001449840B0(pLocal12) < pArg6) || (pArg7 && sub_00000001449840B0(pLocal12) > pArg7))
            {
                continue;
            }
            void* pLocal13 = sub_000000014497C4F0(&tLocal7);
            sub_0000000144C51740(pLocal13, pLocal12);
        }
    }
    else
    {
        void* pLocal14 = sub_0000000144977E00(&pArg1->n230);
        sub_0000000144977610(&tLocal7, sub_0000000144AA4C20(pLocal14, pArg4));
    }
    if (sub_0000000144977C80(pArg5))
    {
        sub_000000014497B2C0(pArg5, 0, &tLocal7);
    }
    ((Temp_144974E80*)(&tLocal7))->Temp_144974E80::~Temp_144974E80();
}
