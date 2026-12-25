// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B93A0;
struct Object_1443B93A0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x1F];
    int n70;                            // 0x70
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001443B93A0
void sub_00000001443B93A0(Object_1443B93A0* pArg1)
{
    memset(&pArg1->n10, 0, 64);
    memset(&pArg1->n50, 0, 32);
    pArg1->n70 = 0;
}
