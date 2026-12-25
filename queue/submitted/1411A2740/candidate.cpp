// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412CE150;
struct Object_1412D0FD0;
struct Object_1412D0FD0_1;
struct Object_1411A2740;
struct Object_1411A2740
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                  // 0xB0
    unsigned char nB1;                  // 0xB1
    char _unk0xB2[0xE];
};

void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_00000001412B1600(void*);   // 0x00000001412B1600
void sub_00000001412CE150(Object_1412CE150*);   // 0x00000001412CE150
void* sub_00000001412D0FD0(Object_1412D0FD0*, Object_1412D0FD0_1*);   // 0x00000001412D0FD0

// 0x00000001411A2740
void sub_00000001411A2740(void* pArg1, void* pArg2)
{
    Object_1411A2740 tLocal1;
    sub_00000001405715E0(&tLocal1);
    sub_00000001405715E0(&tLocal1.n58);
    tLocal1.nB0 = 1;
    sub_00000001412B1600(&tLocal1.nB1);
    sub_00000001412D0FD0((Object_1412D0FD0*)pArg2, (Object_1412D0FD0_1*)(&tLocal1));
    sub_00000001412CE150((Object_1412CE150*)(&tLocal1));
}
