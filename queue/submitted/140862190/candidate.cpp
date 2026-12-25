// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14050AF10;
struct Object_14050BD80;
struct Object_14055F7C0;
struct UNIT;
struct Object_140862190;
struct Object_140862190_1;
struct Object_140862190_2;
struct Object_140862190_3;
struct Object_140862190_4;
struct Object_140862190_5;
struct Object_140862190_6;
struct Object_140862190_7;
struct Object_140862190_8;
struct Object_140862190_9;
struct Object_140862190_10;
struct Object_140862190_11;
struct Object_140862190_12;
struct Object_140862190_13;
struct Object_140862190
{
    long long _unk0x00[5];
};
struct Object_140862190_1
{
    void* _unk0x00[2];
};
struct Object_140862190_2
{
    void* _unk0x00[2];
};
struct Object_140862190_3
{
    void* _unk0x00[2];
};
struct Object_140862190_4
{
    void* _unk0x00[2];
};
struct Object_140862190_5
{
    void* _unk0x00[6];
};
struct Object_140862190_6
{
    long long _unk0x00[5];
};
struct Object_140862190_7
{
    long long _unk0x00[5];
};
struct Object_140862190_8
{
    void* _unk0x00[2];
};
struct Object_140862190_9
{
    void* _unk0x00[2];
};
struct Object_140862190_10
{
    void* _unk0x00[2];
};
struct Object_140862190_11
{
    void* _unk0x00[2];
};
struct Object_140862190_12
{
    void* _unk0x00[6];
};
struct Object_140862190_13
{
    long long _unk0x00[5];
};

extern char g_0000000149E8EA98[];   // 0x0000000149E8EA98
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* sub_000000014050AED0(void*);   // 0x000000014050AED0
void* sub_000000014050AF10(Object_14050AF10*);   // 0x000000014050AF10
int sub_000000014050BD80(Object_14050BD80*);   // 0x000000014050BD80
void* sub_000000014050BF60(UNIT*);   // 0x000000014050BF60
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte

// 0x0000000140862190
void sub_0000000140862190()
{
    void* pLocal1 = sub_000000014050AED0(0);
    pLocal1 = sub_000000014050AED0(pLocal1);
    while (pLocal1)
    {
        Object_140862190 tLocal2;
        InlineString16(&tLocal2);
        int nLocal3 = sub_000000014050BD80((Object_14050BD80*)pLocal1);
        void* pLocal4 = sub_000000014050AF10((Object_14050AF10*)pLocal1);
        sub_000000014033DA40(&tLocal2, (void*)"Player:%s ID:%u", pLocal4, nLocal3);
        void* pLocal5 = sub_00000001415BA5F0();
        Object_140862190_1 tLocal7;
        void* pLocal6 = &tLocal7;
        void* pLocal8 = sub_00000001404AAC00((Object_1404AAC00*)pLocal6);
        Object_140862190_2 tLocal10;
        void* pLocal9 = &tLocal10;
        void* pLocal11 = sub_00000001404AAC00((Object_1404AAC00*)pLocal9);
        Object_140862190_3 tLocal13;
        void* pLocal12 = &tLocal13;
        void* pLocal14 = sub_00000001404AAC00((Object_1404AAC00*)pLocal12);
        Object_140862190_4 tLocal16;
        void* pLocal15 = &tLocal16;
        void* pLocal17 = sub_00000001404AAC00((Object_1404AAC00*)pLocal15);
        Object_140862190_5 tLocal19;
        void* pLocal18 = &tLocal19;
        void* pLocal20 = sub_00000001404AAC70((Object_1404AAC70*)pLocal18, (Object_1404AAC70_1*)g_0000000149E8EA98);
        unsigned char nLocal22;
        void* pLocal21 = Allocator_143E5C680(&nLocal22);
        void* pLocal23 = c_str(&tLocal2);
        Object_140862190_6 tLocal24;
        String_143E5C680(&tLocal24, pLocal23, (unsigned long long)pLocal21);
        sub_00000001415BA7C0((Object_14055F7C0*)pLocal5, &tLocal24, 2, 0, (int*)pLocal20, pLocal17, pLocal14, pLocal11, pLocal8, 0);
        FreeBuffer(*(Buffer*)(&tLocal24));
        pLocal1 = sub_000000014050AED0(pLocal1);
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
    void* pLocal25 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal25)
    {
        Object_140862190_7 tLocal26;
        InlineString16(&tLocal26);
        int nLocal27 = UnitGetIdEx((UNIT*)pLocal25, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Party.cpp", 58);
        void* pLocal28 = sub_000000014050BF60((UNIT*)pLocal25);
        sub_000000014033DA40(&tLocal26, (void*)"Player:%s ID:%u", pLocal28, nLocal27);
        void* pLocal29 = sub_00000001415BA5F0();
        Object_140862190_8 tLocal31;
        void* pLocal30 = &tLocal31;
        void* pLocal32 = sub_00000001404AAC00((Object_1404AAC00*)pLocal30);
        Object_140862190_9 tLocal34;
        void* pLocal33 = &tLocal34;
        void* pLocal35 = sub_00000001404AAC00((Object_1404AAC00*)pLocal33);
        Object_140862190_10 tLocal37;
        void* pLocal36 = &tLocal37;
        void* pLocal38 = sub_00000001404AAC00((Object_1404AAC00*)pLocal36);
        Object_140862190_11 tLocal40;
        void* pLocal39 = &tLocal40;
        void* pLocal41 = sub_00000001404AAC00((Object_1404AAC00*)pLocal39);
        Object_140862190_12 tLocal43;
        void* pLocal42 = &tLocal43;
        void* pLocal44 = sub_00000001404AAC70((Object_1404AAC70*)pLocal42, (Object_1404AAC70_1*)g_0000000149E8EA98);
        unsigned char nLocal46;
        void* pLocal45 = Allocator_143E5C680(&nLocal46);
        void* pLocal47 = c_str(&tLocal26);
        Object_140862190_13 tLocal48;
        String_143E5C680(&tLocal48, pLocal47, (unsigned long long)pLocal45);
        sub_00000001415BA7C0((Object_14055F7C0*)pLocal29, &tLocal48, 2, 0, (int*)pLocal44, pLocal41, pLocal38, pLocal35, pLocal32, 0);
        FreeBuffer(*(Buffer*)(&tLocal48));
        FreeBuffer(*(Buffer*)(&tLocal26));
    }
}
