// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AA7DB0;
struct Object_144AA7DB0_1;
struct Object_144AA7DB0_2;
struct Object_144AA7DB0_3;
struct Object_144AA7DB0
{
    void* _unk0x00[3];
};
struct Object_144AA7DB0_1
{
    void* _unk0x00[4];
};
struct Object_144AA7DB0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144AA7DB0_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
};

void* sub_0000000144AA6B50(void*);   // 0x0000000144AA6B50
bool sub_0000000144AA9D20(void*, void*);   // 0x0000000144AA9D20
void* sub_0000000144AAA080(void*);   // 0x0000000144AAA080
void* sub_0000000144AAA110(void*);   // 0x0000000144AAA110
void sub_0000000144AAA1F0(void*);   // 0x0000000144AAA1F0
void* sub_0000000144AAA800(void*);   // 0x0000000144AAA800
void* sub_0000000144AAA8E0(void*);   // 0x0000000144AAA8E0
void sub_0000000144AAB770(void*, void*);   // 0x0000000144AAB770
void* sub_0000000144AAC020(void*, void*);   // 0x0000000144AAC020

// 0x0000000144AA7DB0
void* sub_0000000144AA7DB0(void* pArg1)
{
    void* pLocal1 = 0;
    void* pLocal2 = pArg1;
    Object_144AA7DB0 tLocal3;
    sub_0000000144AAB770(pLocal2, &tLocal3);
    void* pLocal4;
    Object_144AA7DB0_1 tLocal5;
    for (; (pLocal4 = pArg1, sub_0000000144AA9D20(&tLocal3, sub_0000000144AAC020(pLocal4, &tLocal5))); sub_0000000144AAA1F0(&tLocal3))
    {
        pLocal1 = (char*)pLocal1 + (long long)sub_0000000144AA6B50(sub_0000000144AAA110(&((Object_144AA7DB0_2*)sub_0000000144AAA080(&tLocal3))->n08));
        pLocal1 = (char*)pLocal1 + (long long)sub_0000000144AAA800(&((Object_144AA7DB0_3*)sub_0000000144AAA110(&((Object_144AA7DB0_2*)sub_0000000144AAA080(&tLocal3))->n08))->n20);
        pLocal1 = (char*)pLocal1 + (long long)sub_0000000144AAA8E0(&((Object_144AA7DB0_3*)sub_0000000144AAA110(&((Object_144AA7DB0_2*)sub_0000000144AAA080(&tLocal3))->n08))->n40);
    }
    return pLocal1;
}
