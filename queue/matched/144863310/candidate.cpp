// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144863610;
struct Object_144866D50;
struct Object_144867390;
struct Object_144863310;
struct Object_144863310_1;
struct Object_144863310_2;
struct Object_144863310_3;
struct Object_144863310_4;
struct Object_144863310_5;
struct Object_144863310_6;
struct Object_144863310_7;
struct Object_144863310_8;
struct Object_144863310_9;
struct Object_144863310_10;
struct Object_144866D50
{
    Object_144866D50(void*&&, Object_144863310*&&, void*, void*, void*);   // 0x0000000144866D50
    Object_144866D50(const Object_144866D50&);
    void* _unk0x00[9];
};
struct Object_144863310
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
};
struct Object_144863310_1
{
    void* _unk0x00[3];
};
struct Object_144863310_2
{
    void* _unk0x00[3];
};
struct Object_144863310_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_144863310_4
{
    void* _unk0x00[3];
};
struct Object_144863310_5
{
    void* _unk0x00[3];
};
struct Object_144863310_6
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_144863310_7
{
    void* _unk0x00[3];
};
struct Object_144863310_8
{
    void* _unk0x00[4];
};
struct Object_144863310_9
{
    long long _unk0x00[8];
};
struct Object_144863310_10
{
    long long _unk0x00[5];
};

extern char g_0000000148FCBB62[];   // 0x0000000148FCBB62
extern char g_0000000148FCBB63[];   // 0x0000000148FCBB63
void sub_0000000144863610(Object_144863610*, int*, void*, void*);   // 0x0000000144863610
void sub_0000000144864690(void*, Object_144866D50);   // 0x0000000144864690
// iblis: differs an object is passed by value
void* sub_0000000144867390(Object_144867390*, void*, void*);   // 0x0000000144867390
void* sub_00000001448677C0(void*, void*, void*);   // 0x00000001448677C0
void sub_00000001448692A0(void*);   // 0x00000001448692A0
void sub_0000000144869940(void*);   // 0x0000000144869940
void sub_0000000144869A50(void*);   // 0x0000000144869A50
void sub_0000000144869C10(void*);   // 0x0000000144869C10
bool sub_0000000144869DA0(void*, void*);   // 0x0000000144869DA0
bool sub_0000000144869DF0(void*, void*);   // 0x0000000144869DF0
bool sub_0000000144869FF0(void*);   // 0x0000000144869FF0
void* sub_000000014486A020(void*);   // 0x000000014486A020
void* sub_000000014486A050(void*);   // 0x000000014486A050
void sub_000000014486AE30(void*, int, void*);   // 0x000000014486AE30
void* sub_000000014486D820(void*, void*);   // 0x000000014486D820
void* sub_000000014486D890(void*, void*);   // 0x000000014486D890
void* sub_000000014486DB60(void*, void*, void*);   // 0x000000014486DB60
void sub_000000014486DCC0(void*, void*, void*);   // 0x000000014486DCC0
void sub_000000014486E0E0(void*, void*);   // 0x000000014486E0E0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144CEDA70(int, void*, void*, void*);   // 0x0000000144CEDA70

// 0x0000000144863310
void sub_0000000144863310(Object_144863310* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (nArg4)
    {
        void* pLocal1 = &pArg1->n28;
        Object_144863310_1 tLocal2;
        sub_000000014486DCC0(pLocal1, &tLocal2, pArg2);
        void* pLocal3 = &pArg1->n28;
        Object_144863310_2 tLocal4;
        if (sub_0000000144869DF0(&tLocal2, sub_000000014486D890(pLocal3, &tLocal4)))
        {
            if (sub_0000000144869FF0(pArg3))
            {
                sub_000000014486AE30(pArg3, 0, &((Object_144863310_3*)sub_000000014486A050(&tLocal2))->n28);
            }
            return;
        }
    }
    void* pLocal5 = &pArg1->n48;
    Object_144863310_4 tLocal6;
    sub_000000014486DB60(pLocal5, &tLocal6, pArg2);
    void* pLocal7 = &pArg1->n48;
    Object_144863310_5 tLocal8;
    if (sub_0000000144869DA0(&tLocal6, sub_000000014486D820(pLocal7, &tLocal8)))
    {
        void* pLocal9 = &((Object_144863310_6*)sub_000000014486A020(&tLocal6))->n28;
        sub_000000014486E0E0(pLocal9, pArg3);
        return;
    }
    Object_144863310_7 tLocal10;
    sub_00000001448692A0(&tLocal10);
    sub_000000014486E0E0(&tLocal10, pArg3);
    void* pLocal11 = &pArg1->n48;
    Object_144863310_8 tLocal12;
    Object_144863310_9 tLocal13;
    sub_0000000144867390((Object_144867390*)pLocal11, &tLocal12, sub_00000001448677C0(&tLocal13, pArg2, &tLocal10));
    sub_0000000144869A50(&tLocal13);
    Object_144863310_10 tLocal14;
    sub_0000000144864690(&tLocal14, Object_144866D50((void*)((void*)sub_0000000144863610), +pArg1, g_0000000148FCBB62, g_0000000148FCBB63, pArg2));
    sub_0000000144CEDA70(sub_0000000144A13080(pArg1), pArg2, &tLocal14, 0);
    sub_0000000144869940(&tLocal14);
    sub_0000000144869C10(&tLocal10);
}
