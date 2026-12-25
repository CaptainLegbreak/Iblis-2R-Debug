// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BCE40;
struct Object_1434BCE40_1;
struct Object_1434BCE40_2;
struct Object_1434BCE40_2
{
    char _unk0x00[0x78];
    char c78;                               // 0x78
};
struct Object_1434BCE40_1
{
    char _unk0x00[0x78];
    char c78;                               // 0x78
};
struct Object_1434BCE40
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1434BCE40_1* p10;                // 0x10
    Object_1434BCE40_2* p18;                // 0x18
    char _unk0x20[0x58];
    unsigned char n78;                      // 0x78
};

// 0x00000001434BCE40
void sub_00000001434BCE40(void* pArg1, Object_1434BCE40* pArg2)
{
    if (!pArg2)
        return;
    if (pArg2->n00 == 0 || pArg2->n00 == 6)
    {
        pArg2->n78 = 0;
        return;
    }
    if (pArg2->n00 == 4 || pArg2->n00 == 5)
    {
        pArg2->n78 = 1;
        return;
    }
    sub_00000001434BCE40(pArg1, (Object_1434BCE40*)pArg2->p10);
    sub_00000001434BCE40(pArg1, (Object_1434BCE40*)pArg2->p18);
    if (pArg2->n00 == 9)
    {
        pArg2->n78 = !pArg2->p10->c78 && !pArg2->p18->c78 ? false : true;
        return;
    }
    if (pArg2->n00 == 8)
    {
        pArg2->n78 = pArg2->p10->c78 && pArg2->p18->c78 ? true : false;
        return;
    }
    if (pArg2->n00 == 10 || pArg2->n00 == 12)
    {
        pArg2->n78 = 1;
        return;
    }
    pArg2->n78 = 0;
}
