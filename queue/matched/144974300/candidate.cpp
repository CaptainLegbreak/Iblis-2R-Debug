// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144973DA0;
struct Object_144973DA0_1;
struct Object_144974300;
struct Object_144974300_1;
struct Object_144974300_1
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_144974300
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

void* sub_0000000144973DA0(Object_144973DA0*, Object_144973DA0_1*);   // 0x0000000144973DA0
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x0000000144974300
void* sub_0000000144974300(Object_144974300* pArg1, Object_144974300_1* pArg2)
{
    sub_0000000144973DA0((Object_144973DA0*)pArg1, (Object_144973DA0_1*)pArg2);
    void* pLocal1 = &pArg1->n78;
    sub_0000000144B4B1C0(pLocal1, &pArg2->n78);
    return pArg1;
}
