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
struct Object_143CE1180;
struct Object_143CE1180_1;
struct Object_143CE1180_2;
struct Object_143CE1180_3;
struct Object_143CE1180_4;
struct Object_143CE1180_5;
struct Object_143CE1180_6;
struct Object_143CE1180_7;
struct Object_143CE1180_8;
struct Object_143CE1180_9;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143CE1180
{
    long long _unk0x00[5];
};
struct Object_143CE1180_1
{
    long long _unk0x00[5];
};
struct Object_143CE1180_2
{
    void* p00;                          // 0x00
};
struct Object_143CE1180_3
{
    void* _unk0x00[2];
};
struct Object_143CE1180_4
{
    void* _unk0x00[2];
};
struct Object_143CE1180_5
{
    void* _unk0x00[2];
};
struct Object_143CE1180_6
{
    void* _unk0x00[2];
};
struct Object_143CE1180_7
{
    void* a[6];
};
struct Object_143CE1180_8
{
    Object_143CE1180_8(void*, void*);   // 0x000000014035B680
    // iblis: differs a constructor
    long long n[17];
};
struct Object_143CE1180_9
{
    Object_143CE1180_9(Object_143CE1180_8, Object_143CE1180_8);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};

extern char g_000000014B79D528[];   // 0x000000014B79D528
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_00000001407541F0(void*, void*);   // 0x00000001407541F0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140F45540(void*);   // 0x0000000140F45540
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte
void* sub_0000000142D4A2E0(void*);   // 0x0000000142D4A2E0
void sub_0000000143CE2540(void*, unsigned char, unsigned long long, void*, void*, unsigned char);   // 0x0000000143CE2540
bool sub_0000000143CE2990(void*);   // 0x0000000143CE2990
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143CE50F0(void*);   // 0x0000000143CE50F0
void sub_0000000143CE5460(void*);   // 0x0000000143CE5460
void* sub_0000000143CE62A0(void*);   // 0x0000000143CE62A0

// 0x0000000143CE1180
void sub_0000000143CE1180(void* pArg1, int nArg2)
{
    bool bAlternate = false;
    struct { long long a[58]; } aLocal1;
    sub_0000000143CE50F0(&aLocal1);
    sub_0000000143CE2540(pArg1, (unsigned char)sub_0000000143CE2990(pArg1), 1, &nArg2, &aLocal1, 0);
    Object_143CE1180 tLocal2;
    InlineString16(&tLocal2);
    if (sub_0000000142D4A2E0(&aLocal1) == (void*)1)
    {
        Object_143CE1180_1 tLocal3;
        InlineString16(&tLocal3);
        void* pLocal4 = ((Object_143CE1180_2*)sub_0000000143CE62A0(&aLocal1))->p00;
        void* pLocal5 = StrGetStringByKey(Object_140384160((void*)"DesecratedSingleLevelFormat"));
        Format(&tLocal3, pLocal5, pLocal4);
        void* pLocal6 = c_str(&tLocal3);
        void* pLocal7 = StrGetStringByKey(Object_140384160((void*)"DesecratedZoneUniqueSpawnedLevel"));
        Format(&tLocal2, pLocal7, pLocal6);
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
    else
    {
        Format(&tLocal2, StrGetStringByKey(Object_140384160((void*)"DesecratedZoneUniqueSpawned")));
    }
    void* pLocal8 = sub_00000001415BA5F0();
    Object_143CE1180_3 tLocal10;
    void* pLocal9 = &tLocal10;
    void* pLocal11 = sub_00000001404AAC00((Object_1404AAC00*)pLocal9);
    Object_143CE1180_4 tLocal13;
    void* pLocal12 = &tLocal13;
    void* pLocal14 = sub_00000001404AAC00((Object_1404AAC00*)pLocal12);
    Object_143CE1180_5 tLocal16;
    void* pLocal15 = &tLocal16;
    void* pLocal17 = sub_00000001404AAC00((Object_1404AAC00*)pLocal15);
    struct { void* a[2]; } tLocal19;
    void* pLocal18 = &tLocal19;
    void* pLocal20 = sub_00000001404AAC00((Object_1404AAC00*)pLocal18);
    Object_143CE1180_7 tLocal22;
    void* pLocal21 = &tLocal22;
    void* pLocal23 = sub_00000001404AAC70((Object_1404AAC70*)pLocal21, (Object_1404AAC70_1*)g_000000014B79D528);
    sub_00000001415BA7C0((Object_14055F7C0*)pLocal8, &tLocal2, 0, 0, (int*)pLocal23, pLocal20, pLocal17, pLocal14, pLocal11, 0);
    if (sub_0000000140336790())
    {
        sub_0000000140F45540(&tLocal2);
        Object_143CE1180_9 tLocal26{ Object_143CE1180_8((void*)"NotificationMessage", (void*)19), Object_143CE1180_8((void*)"TerrorZoneNotification", (void*)22) };
        sub_00000001407541F0(c_str(&tLocal2), &tLocal26);
        sub_0000000140356B90((Object_140356B90*)(&tLocal26));
    }
    sub_0000000140601530(0x12E9, 0, 0, 0, 0);
    FreeBuffer(*(Buffer*)(&tLocal2));
    sub_0000000143CE5460(&aLocal1);
}
