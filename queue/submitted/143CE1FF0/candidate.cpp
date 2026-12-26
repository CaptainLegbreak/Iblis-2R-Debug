// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_143CE1FF0;
struct Object_143CE1FF0_1;
struct Object_143CE1FF0_2;
struct Object_143CE1FF0_3;
struct Object_143CE1FF0_4;
struct Object_143CE1FF0_5;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143CE1FF0
{
    long long _unk0x00[5];
};
struct Object_143CE1FF0_1
{
    void* _unk0x00[2];
};
struct Object_143CE1FF0_2
{
    void* _unk0x00[2];
};
struct Object_143CE1FF0_3
{
    void* _unk0x00[2];
};
struct Object_143CE1FF0_4
{
    void* _unk0x00[2];
};
struct Object_143CE1FF0_5
{
    void* _unk0x00[6];
};

struct Temp_140335510
{
    Temp_140335510(void*, void*);   // 0x000000014376CC50
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
Temp_140335510 Made_1403353E0(void*, void*);   // 0x00000001403353E0
// iblis: differs a constructor
extern char g_000000014B79D528[];   // 0x000000014B79D528
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte

// 0x0000000143CE1FF0
void sub_0000000143CE1FF0(void* pArg1, void* pArg2)
{
    void* pLocal1 = StrGetStringByKey(Object_140384160((void*)"DesecratedInactive"));
    Object_143CE1FF0 tLocal2;
    unsigned char nLocal3;
    sub_0000000140335390(&tLocal2, (void*)&(const Temp_140335510&)(pArg2 ? Temp_140335510(StrGetStringByKey(Object_140384160(pArg2)), pLocal1) : Made_1403353E0(pLocal1, Allocator_143E5C680(&nLocal3))));
    void* pLocal4 = sub_00000001415BA5F0();
    Object_143CE1FF0_1 tLocal6;
    void* pLocal5 = &tLocal6;
    void* pLocal7 = sub_00000001404AAC00((Object_1404AAC00*)pLocal5);
    Object_143CE1FF0_2 tLocal9;
    void* pLocal8 = &tLocal9;
    void* pLocal10 = sub_00000001404AAC00((Object_1404AAC00*)pLocal8);
    Object_143CE1FF0_3 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = sub_00000001404AAC00((Object_1404AAC00*)pLocal11);
    Object_143CE1FF0_4 tLocal15;
    void* pLocal14 = &tLocal15;
    void* pLocal16 = sub_00000001404AAC00((Object_1404AAC00*)pLocal14);
    Object_143CE1FF0_5 tLocal18;
    void* pLocal17 = &tLocal18;
    void* pLocal19 = sub_00000001404AAC70((Object_1404AAC70*)pLocal17, (Object_1404AAC70_1*)g_000000014B79D528);
    sub_00000001415BA7C0((Object_14055F7C0*)pLocal4, &tLocal2, 0, 0, (int*)pLocal19, pLocal16, pLocal13, pLocal10, pLocal7, 0);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
