// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144974220;
struct Object_144974220_1;
struct Object_144974220_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_144974220
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_0000000144973CE0(void*, void*);   // 0x0000000144973CE0
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x0000000144974220
void* sub_0000000144974220(Object_144974220* pArg1, Object_144974220_1* pArg2)
{
    sub_0000000144973CE0(pArg1, pArg2);
    void* pLocal1 = &pArg1->n88;
    sub_0000000144B4B1C0(pLocal1, &pArg2->n88);
    return pArg1;
}
