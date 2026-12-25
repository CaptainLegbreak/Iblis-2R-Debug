// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142999D00;
struct Object_142999D00
{
    char _unk0x00[0x11C];
    unsigned char n11C;                     // 0x11C
};

void* sub_000000014298C340();   // 0x000000014298C340
void* sub_000000014298C530(void*, void*);   // 0x000000014298C530
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142999D00
void* sub_0000000142999D00(void* pArg1)
{
    Object_142999D00* pLocal1 = (Object_142999D00*)sub_000000014298C340();
    void* pLocal2 = &pLocal1->n11C;
    sub_000000014298C530(pLocal2, pArg1);
    return pArg1;
}
