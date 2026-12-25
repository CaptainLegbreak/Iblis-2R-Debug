// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14353BF00;
struct Object_14353BF00
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014353BF00
void* sub_000000014353BF00(Object_14353BF00* pArg1)
{
    memset(pArg1, 0, 16);
    memset(&pArg1->n10, 255, 4);
    return memset(&pArg1->n14, 0, 5);
}
