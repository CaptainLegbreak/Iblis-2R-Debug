// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_140485BF0;
struct Object_1419D0A00;
struct Object_140483BF0;
struct Object_140483BF0_1;
struct Object_140483BF0_2;
struct Object_140483BF0_3;
struct Object_140483BF0_4;
struct Object_140483BF0_5;
struct Object_140483BF0_6;
struct Object_140483BF0_7;
struct Object_140483BF0_6;
struct Object_140483BF0_9;
struct Object_140483BF0_10;
struct Object_140483BF0
{
    void* _unk0x00[3];
};
struct Object_140483BF0_1
{
    long long _unk0x00[3];
};
struct Object_140483BF0_2
{
    void* p00;                          // 0x00
};
struct Object_140483BF0_3
{
    char _unk0x00[0x65C];
    unsigned short n65C;                // 0x65C
    char _unk0x65E[0x371];
    E8 n9CF;                            // 0x9CF
};
struct Object_140483BF0_4
{
    void* _unk0x00[2];
};
struct Object_140483BF0_5
{
    long long _unk0x00[3];
};
struct Object_140483BF0_6
{
    long long _unk0x00[2];
};
struct Object_140483BF0_7
{
    long long _unk0x00[2];
};
struct Object_140483BF0_9
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x2E];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x4F];
    unsigned char n90;                  // 0x90
    unsigned char n91;                  // 0x91
    unsigned char n92;                  // 0x92
    unsigned char n93;                  // 0x93
    char _unk0x94[0x10C];
};
struct Object_140483BF0_10
{
    unsigned char n00;                  // 0x00
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336860();   // 0x0000000140336860
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* size(void*);   // 0x000000014039A0F0
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
namespace Client { 
void SendPacketToServer(void*, void*);   // 0x00000001404836C0
}
void sub_0000000140483AD0(void*, void*);   // 0x0000000140483AD0
void sub_0000000140485020(void*, void*);   // 0x0000000140485020
void sub_00000001404850A0(void*, void*);   // 0x00000001404850A0
void* sub_0000000140485960(void*, void*);   // 0x0000000140485960
void* sub_0000000140485990(void*, void*);   // 0x0000000140485990
void* sub_0000000140485A30(void*, void*, void*);   // 0x0000000140485A30
void* sub_0000000140485BF0(Object_140485BF0*);   // 0x0000000140485BF0
void* D2SaveHeadStrc(void*);   // 0x0000000140485CF0
void* sPlayerLoad(unsigned char**);   // 0x0000000140485DE0
void* data(void*);   // 0x0000000140486430
void ClientRecordSentPacket(unsigned char, int);   // 0x00000001405CEF50
void* sub_00000001419D0A00(Object_1419D0A00*, void*, unsigned int, void*);   // 0x00000001419D0A00
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

struct Frame_140483BF0_1
{
    Object_140483BF0_4 tLocal9;
    Object_140483BF0_6 tLocal14;
    Object_140483BF0_1 tLocal5;
    Object_140483BF0_5 tLocal12;
    Object_140483BF0_7 tLocal13;
    Object_140483BF0_9 tLocal15;
};

// 0x0000000140483BF0
void sub_0000000140483BF0()
{
    Frame_140483BF0_1 tFrame1;
    Object_140483BF0 tLocal1;
    sub_0000000140385710(&tLocal1);
    void* pLocal2 = SaveSystem::Get();
    void* pLocal3 = sub_0000000140367FA0(sub_0000000140367E00());
    unsigned int nLocal4 = sub_0000000140367E00();
    sub_00000001419D0A00((Object_1419D0A00*)pLocal2, &tFrame1.tLocal5, nLocal4, pLocal3);
    void* pLocal6;
    sub_0000000140485020(&tFrame1.tLocal5, ((Object_140483BF0_2*)sub_0000000140485990(&pLocal6, &tLocal1))->p00);
    sub_000000014041C7D0(&tFrame1.tLocal5);
    if (sub_0000000140336860() && ((Object_140483BF0_3*)GetGlobalInitParams())->n9CF != (E8)1)
    {
        unsigned char nLocal7 = ((Object_140483BF0_3*)GetGlobalInitParams())->n65C & 4 ? true : false;
        void* pLocal8 = sPlayerLoad((unsigned char**)sub_0000000140485960(&tFrame1.tLocal9, &nLocal7));
        void* pLocal10 = SaveSystem::Get();
        void* pLocal11 = pLocal8;
        sub_00000001419D0A00((Object_1419D0A00*)pLocal10, &tFrame1.tLocal12, 0, pLocal11);
        tFrame1.tLocal14 = *(Object_140483BF0_6*)sub_0000000140485A30(&tFrame1.tLocal13, &tLocal1, &pLocal8);
        sub_00000001404850A0(&tFrame1.tLocal12, &tFrame1.tLocal14);
        sub_0000000140485BF0((Object_140485BF0*)(&tFrame1.tLocal15.n40));
        D2SaveHeadStrc(&tFrame1.tLocal15);
        switch ((long long)size(&tLocal1))
        {
        case 0:
            sub_0000000140483AD0(&tFrame1.tLocal15.n40, (void*)68);
            sub_0000000140483AD0(&tFrame1.tLocal15.n40, (void*)68);
            sub_0000000140483AD0(&tFrame1.tLocal15.n40, (void*)68);
            break;
        default:
        {
            if (size(&tLocal1) < (void*)68 || memcmp(&tFrame1.tLocal15.n40, data(&tLocal1), 4))
            {
                void* pLocal16 = size(&tLocal1);
                void* pLocal17 = data(&tLocal1);
                sub_0000000140483AD0(pLocal17, pLocal16);
                break;
            }
            unsigned long long nLocal18 = 0;
            for (; (void*)nLocal18 < size(&tLocal1); nLocal18 += (unsigned long long)(unsigned int)tFrame1.tLocal15.n10)
            {
                (char*)size(&tLocal1) - nLocal18 >= (void*)68 || (_wassert(L"loadBuffer.size() - i >= sizeof(empty)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 376), 0);
                memcpy(&tFrame1.tLocal15, (char*)data(&tLocal1) + nLocal18, 64);
                (char*)size(&tLocal1) - nLocal18 >= (void*)(unsigned long long)(unsigned int)tFrame1.tLocal15.n10 || (_wassert(L"loadBuffer.size() - i >= header.size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 378), 0);
                sub_0000000140483AD0((char*)data(&tLocal1) + nLocal18, &((Object_140483BF0_10*)(unsigned long long)(unsigned int)tFrame1.tLocal15.n10)->n00);
            }
        }
        }
        sub_000000014041C7D0(&tFrame1.tLocal12);
    }
    tFrame1.tLocal15.n90 = 108;
    tFrame1.tLocal15.n91 = 0;
    tFrame1.tLocal15.n92 = 0;
    __stosb((unsigned char*)(&tFrame1.tLocal15.n93), 0, 255);
    Client::SendPacketToServer(&tFrame1.tLocal15.n90, (void*)((unsigned long long)(unsigned int)tFrame1.tLocal15.n91 + 3));
    ClientRecordSentPacket(tFrame1.tLocal15.n90, (int)((unsigned long long)(unsigned int)tFrame1.tLocal15.n91 + 3));
    sub_00000001403871B0(&tLocal1);
}
