// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437DE850;
struct Object_1437DE850_1;
struct Object_1437DE850_2;
struct Object_1437DE850_3;
struct Object_1437DE850
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned long long n08;             // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
};
struct Object_1437DE850_1
{
    long long _unk0x00[128];
};
struct Object_1437DE850_2
{
    char n00;                           // 0x00
};
struct Object_1437DE850_3
{
    unsigned char n00;                  // 0x00
};

int sub_00000001437DEC20(char**, unsigned int*, unsigned int*);   // 0x00000001437DEC20
int sub_00000001437DFA30(void*, int, int);   // 0x00000001437DFA30
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437DE850
int SStrHashHT(Object_1437DE850_2* string)
{
    Object_1437DE850 u;
    u.n04 = 0;
    Object_1437DE850_1 buf;
    u.n08 = (unsigned long long)(&buf);
    while (string->n00 && (unsigned long long)u.n04 < 1020)
    {
        sub_00000001437DEC20((char**)(&string), (unsigned int*)(&u.n14), (unsigned int*)(&u));
        if (u.n00 == 47)
        {
            u.n00 = 92;
        }
        do
        {
            ((Object_1437DE850_3*)u.n08)->n00 = (unsigned char)(u.n00 & 255);
            ++u.n08;
            ++u.n04;
            u.n00 = u.n00 >> 8;
        } while (u.n00);
    }
    ((Object_1437DE850_3*)u.n08)->n00 = 0;
    u.n10 = sub_00000001437DFA30(&buf, u.n04, 0);
    return u.n10;
}
