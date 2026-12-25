// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412CE0E0;
struct Object_1412D0EE0;
struct Object_1412D0EE0_1;
struct Object_142BCD980;
struct Object_142BCD980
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
void sub_00000001412B1600(void*);   // 0x00000001412B1600
void* sub_00000001412BE510(void*);   // 0x00000001412BE510
float sub_00000001412CE0E0(Object_1412CE0E0*);   // 0x00000001412CE0E0
void* sub_00000001412D0EE0(Object_1412D0EE0*, Object_1412D0EE0_1*);   // 0x00000001412D0EE0

// 0x0000000142BCD980
float sub_0000000142BCD980(void* pArg1, void* pArg2)
{
    Object_142BCD980 tLocal1;
    tLocal1.n00 = -1;
    sub_00000001405715E0(&tLocal1.n08);
    tLocal1.n60 = -1;
    sub_00000001405715E0(&tLocal1.n68);
    tLocal1.nC0 = 1;
    sub_00000001412B1600(&tLocal1.nC1);
    sub_00000001412BE510(&tLocal1.nC8);
    sub_00000001412D0EE0((Object_1412D0EE0*)pArg2, (Object_1412D0EE0_1*)(&tLocal1));
    return sub_00000001412CE0E0((Object_1412CE0E0*)(&tLocal1));
}
