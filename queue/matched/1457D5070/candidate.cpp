// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D5070;
struct Object_1457D5070_1;
struct Object_1457D5070_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_1457D5070
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20

// 0x00000001457D5070
bool sub_00000001457D5070(Object_1457D5070* pArg1, Object_1457D5070_1* pArg2)
{
    return sub_000000014034CF20(&pArg1->n00, &pArg2->n00) && sub_000000014034CF20(&pArg1->n28, &pArg2->n28);
}
