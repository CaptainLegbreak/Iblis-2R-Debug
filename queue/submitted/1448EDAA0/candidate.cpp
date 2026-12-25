// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14493ECE0_1;
struct Object_144A15330;
struct Object_1448EDAA0;
struct Object_1448EDAA0_1;
struct Object_1448EDAA0_2;
struct Object_1448EDAA0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x3F];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x17];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x2F];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x17];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x17];
    int n140;                           // 0x140
    char _unk0x144[0x4];
    unsigned char n148;                 // 0x148
};
struct Object_1448EDAA0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1448EDAA0_2
{
    unsigned char n00;                  // 0x00
};
struct Interface_1448EDAA0
{
    virtual void vf0();
    virtual void vf1(void*);
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89320(void*);   // 0x0000000143C89320
void* sub_0000000143D786F0(void*);   // 0x0000000143D786F0
bool sub_0000000143D7B230(void*);   // 0x0000000143D7B230
bool sub_0000000143D7B280(void*);   // 0x0000000143D7B280
int sub_0000000143D7B4D0(void*);   // 0x0000000143D7B4D0
void* sub_0000000143D7B510(void*);   // 0x0000000143D7B510
void* sub_0000000143D7B5D0(void*);   // 0x0000000143D7B5D0
void* sub_0000000143D7BFF0(void*);   // 0x0000000143D7BFF0
bool sub_000000014490CAF0(void*, void*);   // 0x000000014490CAF0
bool sub_000000014490CB40(void*, void*);   // 0x000000014490CB40
void* sub_000000014490DAC0(void*);   // 0x000000014490DAC0
void* sub_000000014490DAE0(void*);   // 0x000000014490DAE0
void sub_000000014490DDA0(void*);   // 0x000000014490DDA0
void* sub_000000014490DDD0(void*);   // 0x000000014490DDD0
void* sub_000000014492ED80(void*);   // 0x000000014492ED80
void sub_000000014492EDA0(void*, void*);   // 0x000000014492EDA0
void* sub_000000014492EDF0(void*, void*);   // 0x000000014492EDF0
void* sub_000000014492F360(void*);   // 0x000000014492F360
void sub_00000001449312E0(void*, void*);   // 0x00000001449312E0
void* sub_0000000144931350(void*, void*);   // 0x0000000144931350
bool sub_000000014493A9E0(void*);   // 0x000000014493A9E0
bool sub_000000014493AA30(void*);   // 0x000000014493AA30
bool sub_000000014493AA80(void*);   // 0x000000014493AA80
bool sub_000000014493AAD0(void*);   // 0x000000014493AAD0
bool sub_000000014493AB20(void*);   // 0x000000014493AB20
bool sub_000000014493AB70(void*);   // 0x000000014493AB70
bool sub_000000014493ABC0(void*);   // 0x000000014493ABC0
void* sub_000000014493C110(void*);   // 0x000000014493C110
void* sub_000000014493CC00(void*);   // 0x000000014493CC00
void* sub_000000014493EC40(void*);   // 0x000000014493EC40
int sub_000000014493EC60(void*);   // 0x000000014493EC60
namespace bgs { namespace protocol { namespace channel { namespace v2 { namespace Channel { 
void* public_channel_state(void*);   // 0x000000014493EC80
// iblis: differs the object is seen here through a placeholder type of this unit
}}}}}
void sub_000000014493ECE0(Object_14493ECE0_1*, void*);   // 0x000000014493ECE0
bool sub_0000000144943A10(void*);   // 0x0000000144943A10
void* sub_0000000144943A30(void*);   // 0x0000000144943A30
void* sub_0000000144944E40(void*);   // 0x0000000144944E40
void* sub_0000000144945650(void*);   // 0x0000000144945650
bool sub_0000000144A15330(Object_144A15330*, void*);   // 0x0000000144A15330
void sub_0000000144AA02D0(void*, void*, void*);   // 0x0000000144AA02D0
void sub_0000000144D72C60(void*, void*);   // 0x0000000144D72C60

// 0x00000001448EDAA0
void sub_00000001448EDAA0(Object_1448EDAA0* pArg1, void* pArg2)
{
    if (sub_000000014493ABC0(sub_000000014492F360(pArg2)))
    {
        Erase(&pArg1->n60, sub_0000000143D786F0(sub_0000000144945650(sub_000000014492F360(pArg2))));
    }
    if (sub_000000014493A9E0(sub_000000014492F360(pArg2)))
    {
        Erase(&pArg1->n38, sub_000000014493EC40(sub_000000014492F360(pArg2)));
    }
    if (sub_000000014493AA30(sub_000000014492F360(pArg2)))
    {
        pArg1->n140 = sub_000000014493EC60(sub_000000014492F360(pArg2));
    }
    if (sub_000000014493AA80(sub_000000014492F360(pArg2)))
    {
        if (sub_0000000143D7B280(bgs::protocol::channel::v2::Channel::public_channel_state(sub_000000014492F360(pArg2))))
        {
            Erase(&pArg1->n88, sub_0000000143D7B5D0(bgs::protocol::channel::v2::Channel::public_channel_state(sub_000000014492F360(pArg2))));
        }
        sub_0000000144AA02D0(sub_0000000143D7BFF0(bgs::protocol::channel::v2::Channel::public_channel_state(sub_000000014492F360(pArg2))), &((Object_1448EDAA0_1*)(&pArg1->n128))->n00, 0);
    }
    sub_0000000144AA02D0(sub_000000014492ED80(sub_000000014492F360(pArg2)), &((Object_1448EDAA0_2*)(&pArg1->n110))->n00, 0);
    void* pLocal3 = sub_000000014493CC00(sub_000000014492F360(pArg2));
    void* pLocal4;
    sub_000000014492EDF0(pLocal3, &pLocal4);
    void* pLocal5;
    sub_0000000144931350(pLocal3, &pLocal5);
    for (; sub_000000014490CB40(&pLocal4, &pLocal5); sub_000000014490DDD0(&pLocal4))
    {
        void* pLocal6 = sub_000000014490DAE0(&pLocal4);
        if (!sub_0000000143D7B230(pLocal6))
        {
            LogWrite("\"bgs_client\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\include\\Common\\ChannelTracker.h", 341, "-- ChannelTracker::_FillInProperties - member provided no game account -- ", sub_0000000143D7B4D0(&pArg1->n10));
            return;
        }
        if (sub_0000000144A15330((Object_144A15330*)pArg1, sub_0000000143D7B510(pLocal6)))
        {
            int nLocal7 = sub_0000000143C89320(sub_0000000143D7B510(pLocal6));
            int nLocal8 = sub_0000000143D7B4D0(&pArg1->n10);
            LogWrite("\"bgs_client\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\include\\Common\\ChannelTracker.h", 348, "-- ChannelTracker::_FillInProperties - member already in channel -- ", nLocal8, nLocal7);
            return;
        }
        ((Interface_1448EDAA0*)pArg1)->vf1(pLocal6);
    }
    void* pLocal9 = sub_000000014493C110(sub_000000014492F360(pArg2));
    void* pLocal10;
    sub_000000014492EDA0(pLocal9, &pLocal10);
    void* pLocal11;
    sub_00000001449312E0(pLocal9, &pLocal11);
    for (; sub_000000014490CAF0(&pLocal10, &pLocal11); sub_000000014490DDA0(&pLocal10))
    {
        void* pLocal12 = sub_000000014490DAC0(&pLocal10);
        void* pLocal13 = &pArg1->nC8;
        sub_000000014493ECE0((Object_14493ECE0_1*)pLocal13, pLocal12);
        if (sub_000000014493AB70(pLocal12) && sub_000000014493AAD0(sub_0000000144944E40(pLocal12)) && sub_0000000144943A10(sub_0000000144944E40(pLocal12)))
        {
            void* pLocal14 = &pArg1->nE0;
            sub_000000014493ECE0((Object_14493ECE0_1*)pLocal14, pLocal12);
        }
    }
    if (sub_000000014493AB20(sub_000000014492F360(pArg2)))
    {
        void* pLocal15 = &pArg1->n148;
        sub_0000000144D72C60(pLocal15, sub_0000000144943A30(sub_000000014492F360(pArg2)));
    }
}
