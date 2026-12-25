// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_143E140C0;
struct Object_143E140C0_1;
struct Object_143E140C0_2;
struct Object_143E140C0_3;
struct Object_143E140C0_4;
struct Object_143E140C0_5;
struct Object_143E140C0_6;
struct Object_143E140C0_7;
struct Object_143E140C0_8;
struct Object_143E140C0_9;
struct Object_143E140C0_10;
struct Object_143E140C0
{
    long long _unk0x00[17];
};
struct Object_143E140C0_1
{
    long long _unk0x00[18];
};
struct Object_143E140C0_2
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[16];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    void* _unk0xC0[16];
    unsigned char n140;                 // 0x140
    unsigned char _unk0x141;
    unsigned short _unk0x142;
    int _unk0x144;
    void* _unk0x148[17];
    unsigned char n1D0;                 // 0x1D0
    unsigned char _unk0x1D1;
    unsigned short _unk0x1D2;
    int _unk0x1D4;
    void* _unk0x1D8[17];
};
struct Object_143E140C0_3
{
    long long _unk0x00[18];
};
struct Object_143E140C0_4
{
    long long _unk0x00[36];
};
struct Object_143E140C0_5
{
    void* _unk0x00[2];
};
struct Object_143E140C0_6
{
    void* _unk0x00[2];
};
struct Object_143E140C0_7
{
    void* _unk0x00[2];
};
struct Object_143E140C0_8
{
    void* _unk0x00[2];
};
struct Object_143E140C0_9
{
    void* _unk0x00[2];
};
struct Object_143E140C0_10
{
    long long _unk0x00[6];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* StrGetStringByKey(void*);   // 0x0000000140F44630
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
bool sub_000000014158FA10();   // 0x000000014158FA10
bool sub_000000014158FA60();   // 0x000000014158FA60
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte
void* sub_0000000143C64030();   // 0x0000000143C64030

namespace IGameVersionEventsV1 {
// 0x0000000143E140C0
void OnGameUpdateRequired(void* pArg1)
{
    Object_143E140C0_1 tLocal1;
    Object_143E140C0_2 tLocal2;
    *(Object_143E140C0*)(&tLocal2.n30) = *(Object_143E140C0*)sub_000000014035B680_Arg(&tLocal1, (void*)"GameUpdateRequired", (void*)18);
    Object_143E140C0_3 tLocal3;
    *(Object_143E140C0*)(&tLocal2.nB8) = *(Object_143E140C0*)sub_000000014035B680_Arg(&tLocal3, (void*)"SystemMessage", (void*)13);
    *(Object_143E140C0*)(&tLocal2.n140) = *(Object_143E140C0*)(&tLocal2.n30);
    *(Object_143E140C0*)(&tLocal2.n1D0) = *(Object_143E140C0*)(&tLocal2.nB8);
    Object_143E140C0_4 tLocal4;
    UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal4), (Object_140355A80_3*)(&tLocal2.n1D0), (Object_140355A80_4*)(&tLocal2.n140)));
    sub_0000000140356B90((Object_140356B90*)(&tLocal4));
    if (sub_000000014158FA10() || sub_000000014158FA60())
    {
        void* pLocal5 = sub_0000000143C64030();
        if (pLocal5)
        {
            void* pLocal6 = sub_00000001415BA5F0();
            Object_143E140C0_5 tLocal8;
            void* pLocal7 = &tLocal8;
            void* pLocal9 = sub_00000001404AAC00((Object_1404AAC00*)pLocal7);
            Object_143E140C0_6 tLocal11;
            void* pLocal10 = &tLocal11;
            void* pLocal12 = sub_00000001404AAC00((Object_1404AAC00*)pLocal10);
            Object_143E140C0_7 tLocal14;
            void* pLocal13 = &tLocal14;
            void* pLocal15 = sub_00000001404AAC00((Object_1404AAC00*)pLocal13);
            Object_143E140C0_8 tLocal17;
            void* pLocal16 = &tLocal17;
            void* pLocal18 = sub_00000001404AAC00((Object_1404AAC00*)pLocal16);
            void* pLocal19 = &tLocal2;
            void* pLocal20 = sub_00000001404AAC70((Object_1404AAC70*)pLocal19, (Object_1404AAC70_1*)pLocal5);
            unsigned short nLocal22;
            void* pLocal21 = Allocator_143E5C680(&nLocal22);
            Object_143E140C0_9 tLocal24;
            void* pLocal23 = &tLocal24;
            void* pLocal25 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal23, (void*)"ClientOutOfDate"));
            Object_143E140C0_10 tLocal26;
            String_143E5C680(&tLocal26, pLocal25, (unsigned long long)pLocal21);
            sub_00000001415BA7C0((Object_14055F7C0*)pLocal6, &tLocal26, 1, 0, (int*)pLocal20, pLocal18, pLocal15, pLocal12, pLocal9, 0);
            FreeBuffer(*(Buffer*)(&tLocal26));
        }
    }
}
}
