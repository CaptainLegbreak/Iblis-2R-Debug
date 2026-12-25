// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_140550E50;
struct Object_140550E50_1;
struct Object_140550E50_2;
struct Object_140550E50_3;
struct Object_140550E50_4;
struct Object_140550E50_5;
struct Object_140550E50_6;
struct Object_140550E50
{
    void* _unk0x00[2];
};
struct Object_140550E50_1
{
    void* _unk0x00[2];
};
struct Object_140550E50_2
{
    void* _unk0x00[2];
};
struct Object_140550E50_3
{
    void* _unk0x00[2];
};
struct Object_140550E50_4
{
    void* _unk0x00[6];
};
struct Object_140550E50_5
{
    void* _unk0x00[2];
};
struct Object_140550E50_6
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte

// 0x0000000140550E50
void sub_0000000140550E50()
{
    void* pLocal1 = sub_00000001415BA5F0();
    Object_140550E50 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_00000001404AAC00((Object_1404AAC00*)pLocal2);
    Object_140550E50_1 tLocal6;
    void* pLocal5 = &tLocal6;
    void* pLocal7 = sub_00000001404AAC00((Object_1404AAC00*)pLocal5);
    Object_140550E50_2 tLocal9;
    void* pLocal8 = &tLocal9;
    void* pLocal10 = sub_00000001404AAC00((Object_1404AAC00*)pLocal8);
    Object_140550E50_3 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = sub_00000001404AAC00((Object_1404AAC00*)pLocal11);
    Object_140550E50_4 tLocal15;
    void* pLocal14 = &tLocal15;
    void* pLocal16 = sub_00000001404AAC70((Object_1404AAC70*)pLocal14, (Object_1404AAC70_1*)sub_000000014055F7C0((Object_14055F7C0*)pLocal1));
    unsigned short nLocal18;
    void* pLocal17 = Allocator_143E5C680(&nLocal18);
    Object_140550E50_5 tLocal20;
    void* pLocal19 = &tLocal20;
    void* pLocal21 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal19, (void*)"SharedStashCantInsertItem"));
    Object_140550E50_6 tLocal22;
    String_143E5C680(&tLocal22, pLocal21, (unsigned long long)pLocal17);
    sub_00000001415BA7C0((Object_14055F7C0*)pLocal1, &tLocal22, 1, 0, (int*)pLocal16, pLocal13, pLocal10, pLocal7, pLocal4, 0);
    FreeBuffer(*(Buffer*)(&tLocal22));
}
