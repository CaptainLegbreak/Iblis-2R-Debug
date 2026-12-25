// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C0830;
struct Object_1412C0830_1;
struct Object_1412C0830_2;
struct Object_1412C0830_2
{
    char _unk0x00[0x84];
};
struct Object_1412C0830_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x267];
    Object_1412C0830_2 t268;                // 0x268
};
struct Object_1412C0830
{
    char _unk0x00[0x268];
    Object_1412C0830_2 t268;                // 0x268
};

void* sub_00000001412ADCD0(void*, void*);   // 0x00000001412ADCD0

// 0x00000001412C0830
void* sub_00000001412C0830(Object_1412C0830* pArg1, Object_1412C0830_1* pArg2)
{
    Object_1412C0830* pLocal1 = pArg1;
    sub_00000001412ADCD0(pLocal1, &pArg2->n00);
    pArg1->t268 = pArg2->t268;
    return pArg1;
}
