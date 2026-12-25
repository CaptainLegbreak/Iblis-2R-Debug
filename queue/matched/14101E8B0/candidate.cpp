// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1405723A0;
struct Object_14101E8B0;
struct Object_14101E8B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x6F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x14F];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x127];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0x47];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x137];
    unsigned char n468;                     // 0x468
    char _unk0x469[0x27];
    unsigned char n490;                     // 0x490
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001405723A0(Object_1405723A0*);   // 0x00000001405723A0
void sub_000000014101DF70(void*);   // 0x000000014101DF70
void sub_000000014101E440(void*);   // 0x000000014101E440
void sub_000000014101E960(void*);   // 0x000000014101E960

// 0x000000014101E8B0
void sub_000000014101E8B0(Object_14101E8B0* pArg1)
{
    sub_000000014101E440(&pArg1->n490);
    sub_000000014101DF70(&pArg1->n468);
    sub_00000001405723A0((Object_1405723A0*)(&pArg1->n330));
    FreeBuffer(*(Buffer*)(&pArg1->n2E8));
    sub_00000001405723A0((Object_1405723A0*)(&pArg1->n1C0));
    sub_00000001405723A0((Object_1405723A0*)(&pArg1->n70));
    sub_000000014101E960(&pArg1->n00);
}
