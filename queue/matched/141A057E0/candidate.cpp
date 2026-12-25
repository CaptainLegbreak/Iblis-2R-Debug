// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A057E0;
struct Object_141A057E0_1;
struct Object_141A057E0
{
    Object_141A057E0() = default; Object_141A057E0(int);
    unsigned char n00;                  // 0x00
    char _unk0x01;
    short _unk0x02;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11;
    short _unk0x12;
};
struct Object_141A057E0_1
{
    int _unk0x00[5];
};


// 0x0000000141A057E0
void sub_0000000141A057E0(void* pArg1)
{
    Object_141A057E0 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    tLocal1.n10 = 0;
    *(Object_141A057E0_1*)pArg1 = *(Object_141A057E0_1*)(&tLocal1);
}
