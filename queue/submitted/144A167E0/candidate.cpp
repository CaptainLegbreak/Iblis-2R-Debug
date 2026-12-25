// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A167E0;
struct Object_144A167E0_1;
struct Object_144A167E0_2;
struct Object_144A167E0
{
    void* _unk0x00[2];
};
struct Object_144A167E0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xFF];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x87];
    unsigned char n198;                 // 0x198
};
struct Object_144A167E0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_0000000144A1AE80(void*, void*, void*);   // 0x0000000144A1AE80
void* sub_0000000144A1CC50(void*);   // 0x0000000144A1CC50
void sub_0000000144AA02D0(void*, void*, void*);   // 0x0000000144AA02D0

// 0x0000000144A167E0
bool sub_0000000144A167E0(Object_144A167E0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_144A167E0 tLocal1;
    sub_0000000141062730(&tLocal1, &pArg1->n198);
    sub_0000000144AA02D0(sub_0000000144A1CC50(pArg2), &((Object_144A167E0_2*)(&pArg1->n110))->n00, 0);
    sub_0000000144A1AE80(pArg3, &pArg1->n10, sub_0000000144A1CC50(pArg2));
    unsigned char nLocal2 = 1;
    sub_0000000141066960(&tLocal1);
    return *(bool*)&nLocal2;
}
