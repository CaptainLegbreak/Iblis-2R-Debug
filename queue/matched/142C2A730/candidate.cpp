// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412CE0E0;
struct Object_1413D2060;
struct Object_142C2A730;
struct Object_142C2A730_1;
struct Object_142C2A730
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142C2A730_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x57];
    int n60;                            // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x57];
    unsigned char nC0;                  // 0xC0
    unsigned char nC1;                  // 0xC1
    char _unk0xC2[0x6];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x17];
};

void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412B1600(void*);   // 0x00000001412B1600
void* sub_00000001412BE510(void*);   // 0x00000001412BE510
float sub_00000001412CE0E0(Object_1412CE0E0*);   // 0x00000001412CE0E0
void* sub_00000001413D2060(Object_1413D2060*);   // 0x00000001413D2060
void sub_0000000142CF47C0(void*, void*);   // 0x0000000142CF47C0

// 0x0000000142C2A730
void* sub_0000000142C2A730(Object_142C2A730* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142C2A730_1 tLocal2;
    tLocal2.n00 = -1;
    sub_00000001405715E0(&tLocal2.n08);
    tLocal2.n60 = -1;
    sub_00000001405715E0(&tLocal2.n68);
    tLocal2.nC0 = 1;
    sub_00000001412B1600(&tLocal2.nC1);
    sub_00000001412BE510(&tLocal2.nC8);
    sub_0000000142CF47C0(pLocal1, &tLocal2);
    sub_00000001412CE0E0((Object_1412CE0E0*)(&tLocal2));
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D2060((Object_1413D2060*)(&pArg1->n48));
}
