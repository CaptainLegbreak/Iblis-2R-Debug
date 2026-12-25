// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14067AD90;
struct Object_14109C200;
struct Object_14109C200_1;
struct Object_14109C200
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned int n80;                   // 0x80
};
struct Object_14109C200_1
{
    int n00;                            // 0x00
};

int sub_0000000140672BE0(int);   // 0x0000000140672BE0
void* sub_000000014067AD90(Object_14067AD90*, long long);   // 0x000000014067AD90

// 0x000000014109C200
void sub_000000014109C200(Object_14109C200* pArg1, int nArg2, unsigned short nArg3)
{
    unsigned int nLocal1 = sub_0000000140672BE0(nArg2) & 0xFFFFF;
    int nLocal2 = sub_0000000140672BE0(pArg1->n80) | nArg3 << 20;
    void* pLocal3 = &pArg1->n40;
    ((Object_14109C200_1*)sub_000000014067AD90((Object_14067AD90*)pLocal3, (unsigned long long)nLocal1))->n00 = nLocal2;
    pArg1->n80 = nLocal1;
}
