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

// 0x00000001437DE850
int SStrHashHT(Object_1437DE850_2* pArg1)
{
    Object_1437DE850 tLocal1;
    tLocal1.n04 = 0;
    Object_1437DE850_1 tLocal2;
    tLocal1.n08 = (unsigned long long)(&tLocal2);
    while (pArg1->n00 && (unsigned long long)tLocal1.n04 < 1020)
    {
        sub_00000001437DEC20((char**)(&pArg1), (unsigned int*)(&tLocal1.n14), (unsigned int*)(&tLocal1));
        if (tLocal1.n00 == 47)
        {
            tLocal1.n00 = 92;
        }
        do
        {
            ((Object_1437DE850_3*)tLocal1.n08)->n00 = (unsigned char)(tLocal1.n00 & 255);
            ++tLocal1.n08;
            ++tLocal1.n04;
            tLocal1.n00 = tLocal1.n00 >> 8;
        } while (tLocal1.n00);
    }
    ((Object_1437DE850_3*)tLocal1.n08)->n00 = 0;
    tLocal1.n10 = sub_00000001437DFA30(&tLocal2, tLocal1.n04, 0);
    return tLocal1.n10;
}
