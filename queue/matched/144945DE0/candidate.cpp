// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144945DE0;
struct Object_144945DE0_1;
struct Object_144945DE0_2;
namespace bgs { namespace protocol { namespace notification { namespace v1 { struct Notification; } } } }
namespace bgs { namespace protocol { namespace notification { namespace v1 { struct PublishRequest; } } } }
struct sub_000000014494D290_Arg;
struct sub_000000014494D290_Arg
{
    sub_000000014494D290_Arg(void*);   // 0x000000014494D290
    sub_000000014494D290_Arg(const sub_000000014494D290_Arg&);
    char _unk0x00[0x28];
};
struct Object_144945DE0_2
{
    char _unk0x00[0x28];
};
struct Object_144945DE0_1
{
    char _unk0x00[0x28];
};
struct Object_144945DE0
{
    char _unk0x00[0x28];
};
namespace bgs { namespace protocol { namespace notification { namespace v1 { 
struct PublishRequest
{
    bgs::protocol::notification::v1::Notification* mutable_notification();   // 0x0000000144953A80
    char _unk0x00[0x28];
};
}}}}

void sub_00000001447FF060(void*);   // 0x00000001447FF060
void* sub_0000000144948110(void*, sub_000000014494D290_Arg);   // 0x0000000144948110
void sub_00000001449515C0(void*, void*);   // 0x00000001449515C0
void* sub_0000000144953890(void*);   // 0x0000000144953890
void* sub_0000000144953920(void*);   // 0x0000000144953920
void* sub_0000000144953960(void*);   // 0x0000000144953960
void* sub_00000001449539F0(void*);   // 0x00000001449539F0
void* sub_0000000144953BA0(void*);   // 0x0000000144953BA0
void* sub_0000000144953D50(void*);   // 0x0000000144953D50
void* sub_0000000144953DE0(void*);   // 0x0000000144953DE0
void* sub_0000000144953E70(void*);   // 0x0000000144953E70
void* sub_0000000144954830(void*, void*);   // 0x0000000144954830
void* sub_0000000144954990(void*, void*);   // 0x0000000144954990
int sub_0000000144A13080(void*);   // 0x0000000144A13080
bool sub_0000000144A270F0(void*);   // 0x0000000144A270F0
void* sub_0000000144A27150(void*, int);   // 0x0000000144A27150
unsigned char sub_0000000144A271D0(void*, void*);   // 0x0000000144A271D0
bool sub_0000000144A27290(void*, void*);   // 0x0000000144A27290
void sub_0000000144B4B4E0(void*, void*);   // 0x0000000144B4B4E0
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void* sub_0000000144BFB8B0(void*);   // 0x0000000144BFB8B0
void sub_0000000144BFB900(void*);   // 0x0000000144BFB900
void sub_0000000144BFBC90(void*, void*);   // 0x0000000144BFBC90
void* sub_0000000144DA65C0(void*);   // 0x0000000144DA65C0
void sub_0000000144DA6610(void*);   // 0x0000000144DA6610
void sub_0000000144DB0C00(int, void*, void*, void*);   // 0x0000000144DB0C00

// 0x0000000144945DE0
void sub_0000000144945DE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    bgs::protocol::notification::v1::PublishRequest tLocal1;
    sub_0000000144DA65C0(&tLocal1);
    void* pLocal2 = sub_0000000144953D50(&tLocal1);
    Object_144945DE0 tLocal3;
    sub_0000000144BFB8B0(&tLocal3);
    sub_0000000144A271D0(pArg2, &tLocal3);
    if (!sub_0000000144A270F0(&tLocal3))
    {
        void* pLocal4 = sub_0000000144953890(sub_00000001449539F0(pLocal2));
        sub_0000000144B4B4E0(pLocal4, pArg2);
    }
    void* pLocal5 = sub_0000000144953960(sub_00000001449539F0(pLocal2));
    sub_0000000144B4C9B0(pLocal5, pArg3);
    sub_0000000144954990(pLocal2, pArg4);
    bgs::protocol::notification::v1::Notification* pLocal6 = (&tLocal1)->mutable_notification();
    void* pLocal7 = sub_0000000144953BA0(pLocal6);
    Object_144945DE0_1 tLocal8;
    void* pLocal9 = sub_0000000144A27150(&tLocal8, 2);
    sub_0000000144BFBC90(pLocal7, pLocal9);
    sub_0000000144BFB900(&tLocal8);
    sub_0000000144A271D0(pArg2, sub_0000000144953E70(pLocal6));
    sub_0000000144A27290(pArg3, sub_0000000144953DE0(pLocal6));
    void* pLocal10 = sub_0000000144953920(pLocal6);
    sub_00000001449515C0(pLocal10, pArg5);
    sub_0000000144954830(pLocal6, pArg4);
    Object_144945DE0_2 tLocal11;
    sub_0000000144948110(&tLocal11, sub_000000014494D290_Arg(pArg6));
    sub_0000000144DB0C00(sub_0000000144A13080(pArg1), &tLocal1, &tLocal11, nullptr);
    sub_00000001447FF060(&tLocal11);
    sub_0000000144BFB900(&tLocal3);
    sub_0000000144DA6610(&tLocal1);
}
