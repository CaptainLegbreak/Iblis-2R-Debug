// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A82900;
struct Object_142A82900_1;
struct Object_142A82900
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142A82900_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned short _unk0x16;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

void sub_0000000141067F00(void*);   // 0x0000000141067F00
void* sub_0000000141077900(void*);   // 0x0000000141077900
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_0000000142A99BF0(void*);   // 0x0000000142A99BF0
void sub_0000000142AB4440(void*, void*);   // 0x0000000142AB4440

// 0x0000000142A82900
void* sub_0000000142A82900(Object_142A82900* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142A82900_1 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n04 = 0;
    tLocal2.n08 = 0;
    tLocal2.n0C = 0;
    tLocal2.n0D = 1;
    tLocal2.n0E = 255;
    tLocal2.n0F = 255;
    tLocal2.n10 = 0;
    tLocal2.n14 = 0;
    tLocal2.n15 = 0;
    sub_0000000142A99BF0(&tLocal2.n18);
    sub_0000000142AB4440(pLocal1, &tLocal2);
    sub_0000000141067F00(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141077900(&pArg1->n48);
}
