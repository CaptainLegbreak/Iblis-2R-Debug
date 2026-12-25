// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B99210;
struct Registry_1409A3300;
struct Object_140D9A4B0;
struct Object_140D9A4B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                  // 0x13
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char a1A[61];
    unsigned char n57;                  // 0x57
    char _unk0x58[0x108];
};

void sub_0000000140B99210(Object_140B99210*, void(*)(void*,void*), void*, bool(*)(void*));   // 0x0000000140B99210
void sub_0000000140D9A470(void*, void*);   // 0x0000000140D9A470
void bcStrCopy(Registry_1409A3300*, long long, void*);   // 0x0000000143776A30
// iblis: differs the caller passes 8 bytes

// 0x0000000140D9A4B0
void sub_0000000140D9A4B0(void* pArg1, void* pArg2)
{
    Object_140D9A4B0 tLocal1;
    tLocal1.a1A[0] = 0;
    tLocal1.n19 = 0;
    bcStrCopy((Registry_1409A3300*)(&tLocal1.n57), 256, pArg2);
    tLocal1.n18 = 0;
    tLocal1.n10 = 38;
    tLocal1.n14 = 0;
    tLocal1.n13 = 2;
    tLocal1.n11 = 1;
    tLocal1.p00 = &tLocal1.n10;
    sub_0000000140B99210((Object_140B99210*)pArg1, (void(*)(void*,void*))sub_0000000140D9A470, &tLocal1, 0);
}
