// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143266220;
struct Object_143266220_1;
struct Object_143266220_2;
struct Object_143266220_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143266220_1
{
    char _unk0x00[0x18];
    Object_143266220* p18;                  // 0x18
};
struct Object_143266220
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

// 0x0000000143266220
int sub_0000000143266220(Object_143266220_1* pArg1, Object_143266220_2* pArg2)
{
    unsigned char* pLocal1 = &pArg1->p18->n04;
    pArg2->n04 = 0;
    pArg2->n00 = (unsigned short)(pLocal1[0] << 8 | pLocal1[1]);
    return 0;
}
