// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142960220;
struct Object_142960220_1;
struct Object_142960220_2;
struct Object_142960220_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x7];
    unsigned char n14;                      // 0x14
};
struct Object_142960220_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x50];
    unsigned char n60;                      // 0x60
};
struct Object_142960220
{
    char _unk0x00[0x1A0];
    Object_142960220_1* p1A0;               // 0x1A0
};

void* sub_000000014298B600(void*, int);   // 0x000000014298B600
void* sub_000000014298C340();   // 0x000000014298C340
void sub_0000000142999320(void*, void*, unsigned char);   // 0x0000000142999320
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142960220
void sub_0000000142960220(int nArg1)
{
    Object_142960220* pLocal1 = (Object_142960220*)sub_000000014298C340();
    Object_142960220_1* pLocal2 = pLocal1->p1A0;
    if (nArg1 < 0)
        nArg1 = pLocal2->n0C;
    void* pLocal3 = &pLocal2->n60;
    Object_142960220_2* pLocal4 = (Object_142960220_2*)sub_000000014298B600(pLocal3, nArg1);
    sub_0000000142999320(&pLocal4->n0C, &pLocal4->n14, 0);
}
