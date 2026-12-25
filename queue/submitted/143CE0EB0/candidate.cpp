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
struct UNIT;
struct Object_143CE0EB0;
struct Object_143CE0EB0_1;
struct Object_143CE0EB0_2;
struct Object_143CE0EB0_3;
struct Object_143CE0EB0_4;
struct Object_143CE0EB0_5;
struct Object_143CE0EB0_6;
struct Object_143CE0EB0_7;
struct Object_143CE0EB0_8;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct alignas(8) Object_143CE0EB0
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
    void* _unk0xC0[17];
    unsigned char n148;                 // 0x148
    unsigned char _unk0x149;
    unsigned short _unk0x14A;
    int _unk0x14C;
    void* _unk0x150[17];
    unsigned char n1D8;                 // 0x1D8
    unsigned char _unk0x1D9;
    unsigned short _unk0x1DA;
    int _unk0x1DC;
    void* _unk0x1E0[17];
    unsigned char n268;                 // 0x268
    unsigned char _unk0x269;
    unsigned short _unk0x26A;
    int _unk0x26C;
    void* _unk0x270[5];
};
struct Object_143CE0EB0_1
{
    void* _unk0x00[2];
};
struct Object_143CE0EB0_2
{
    void* _unk0x00[2];
};
struct Object_143CE0EB0_3
{
    void* _unk0x00[2];
};
struct Object_143CE0EB0_4
{
    void* _unk0x00[2];
};
struct Object_143CE0EB0_5
{
    long long _unk0x00[17];
};
struct Object_143CE0EB0_6
{
    long long _unk0x00[18];
};
struct Object_143CE0EB0_7
{
    long long _unk0x00[18];
};
struct Object_143CE0EB0_8
{
    void* _unk0x00[36];
};

extern char g_000000014B79D528[];   // 0x000000014B79D528
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_00000001407541F0(void*, void*);   // 0x00000001407541F0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte

// 0x0000000143CE0EB0
void sub_0000000143CE0EB0(void* pArg1)
{
    unsigned char nLocal2;
    void* pLocal1 = Allocator_143E5C680(&nLocal2);
    void* pLocal3 = StrGetStringByKey(Object_140384160((void*)"DesecratedZoneUniqueTokenGained"));
    Object_143CE0EB0 tLocal4;
    String_143E5C680(&tLocal4.n268, pLocal3, (unsigned long long)pLocal1);
    void* pLocal5 = sub_00000001415BA5F0();
    Object_143CE0EB0_1 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = sub_00000001404AAC00((Object_1404AAC00*)pLocal6);
    Object_143CE0EB0_2 tLocal10;
    void* pLocal9 = &tLocal10;
    void* pLocal11 = sub_00000001404AAC00((Object_1404AAC00*)pLocal9);
    Object_143CE0EB0_3 tLocal13;
    void* pLocal12 = &tLocal13;
    void* pLocal14 = sub_00000001404AAC00((Object_1404AAC00*)pLocal12);
    Object_143CE0EB0_4 tLocal16;
    void* pLocal15 = &tLocal16;
    void* pLocal17 = sub_00000001404AAC00((Object_1404AAC00*)pLocal15);
    void* pLocal18 = &tLocal4;
    void* pLocal19 = sub_00000001404AAC70((Object_1404AAC70*)pLocal18, (Object_1404AAC70_1*)g_000000014B79D528);
    sub_00000001415BA7C0((Object_14055F7C0*)pLocal5, &tLocal4.n268, 0, 0, (int*)pLocal19, pLocal17, pLocal14, pLocal11, pLocal8, 0);
    if (sub_0000000140336790())
    {
        Object_143CE0EB0_6 tLocal20;
        *(Object_143CE0EB0_5*)(&tLocal4.nB8) = *(Object_143CE0EB0_5*)sub_000000014035B680_Arg(&tLocal20, (void*)"NotificationMessage", (void*)19);
        Object_143CE0EB0_7 tLocal21;
        *(Object_143CE0EB0_5*)(&tLocal4.n30) = *(Object_143CE0EB0_5*)sub_000000014035B680_Arg(&tLocal21, (void*)"TerrorZoneNotification", (void*)22);
        *(Object_143CE0EB0_5*)(&tLocal4.n148) = *(Object_143CE0EB0_5*)(&tLocal4.n30);
        *(Object_143CE0EB0_5*)(&tLocal4.n1D8) = *(Object_143CE0EB0_5*)(&tLocal4.nB8);
        Object_143CE0EB0_8 tLocal22;
        sub_0000000140355A80((Object_140355A80*)(&tLocal22), (Object_140355A80_3*)(&tLocal4.n1D8), (Object_140355A80_4*)(&tLocal4.n148));
        sub_00000001407541F0(c_str(&tLocal4.n268), &tLocal22);
        sub_0000000140356B90((Object_140356B90*)(&tLocal22));
    }
    sub_0000000140601530(0x12E8, 0, 0, 0, 0);
    FreeBuffer(*(Buffer*)(&tLocal4.n268));
}
