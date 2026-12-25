// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14392C660;
struct Object_14392C660_1;
struct Object_14392C660_2;
struct Object_14392C660_1
{
    char _unk0x00[0x100];
};
struct Object_14392C660_2
{
    Object_14392C660_1 t00;                 // 0x00
};
struct Object_14392C660
{
    Object_14392C660_1 t00;                 // 0x00
    unsigned char n100;                     // 0x100
};

void* sub_000000014382E220(void*);   // 0x000000014382E220
void* sub_000000014382E680(void*);   // 0x000000014382E680
void* sub_000000014392B740(void*, int, void*, void*, void*, int, int, double, unsigned char, unsigned char);   // 0x000000014392B740
// iblis: differs its result is used here

// 0x000000014392C660
void* sub_000000014392C660(Object_14392C660* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    pArg1->t00 = ((Object_14392C660_2*)sub_000000014382E220(sub_000000014382E680(pArg2)))->t00;
    sub_000000014392B740(&pArg1->n100, 1, nullptr, nullptr, nullptr, 1, 1, 0.0, 0, 0);
    return pArg1;
}
