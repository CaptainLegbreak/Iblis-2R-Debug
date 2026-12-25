// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E92A0;
struct Object_1439E92A0_1;
struct Object_1439E92A0_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_1439E92A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void sub_0000000143A4514B(int, void*, void*, int);   // 0x0000000143A4514B
// iblis: differs its result is read at the size this caller uses

// 0x00000001439E92A0
void sub_00000001439E92A0(Object_1439E92A0_1* pArg1, Object_1439E92A0* pArg2)
{
    Object_1439E92A0* pLocal1 = pArg2;
    sub_0000000143A4514B(2, &pLocal1->n04, &pArg1->n04, 17);
    pArg1->n00 = pLocal1->n04;
}
