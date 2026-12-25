// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14074B6D0;
struct Object_1419816E0;
struct Object_1419816E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                      // 0x0A
};

void* sub_000000014074B6D0(Object_14074B6D0*);   // 0x000000014074B6D0

// 0x00000001419816E0
void* sub_00000001419816E0(Object_1419816E0* pArg1)
{
    sub_000000014074B6D0((Object_14074B6D0*)(&pArg1->n00));
    sub_000000014074B6D0((Object_14074B6D0*)(&pArg1->n02));
    sub_000000014074B6D0((Object_14074B6D0*)(&pArg1->n04));
    sub_000000014074B6D0((Object_14074B6D0*)(&pArg1->n06));
    sub_000000014074B6D0((Object_14074B6D0*)(&pArg1->n08));
    sub_000000014074B6D0((Object_14074B6D0*)(&pArg1->n0A));
    return pArg1;
}
