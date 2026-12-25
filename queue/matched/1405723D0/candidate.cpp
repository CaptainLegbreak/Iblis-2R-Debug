// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1405723A0;
struct Object_1405723D0;
struct Object_1405723D0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x11F];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x11F];
    unsigned char n2D8;                     // 0x2D8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001405723A0(Object_1405723A0*);   // 0x00000001405723A0

// 0x00000001405723D0
void sub_00000001405723D0(Object_1405723D0* pArg1)
{
    sub_00000001405723A0((Object_1405723A0*)(&pArg1->n2D8));
    sub_00000001405723A0((Object_1405723A0*)(&pArg1->n1B8));
    sub_00000001405723A0((Object_1405723A0*)(&pArg1->n98));
    FreeBuffer(*(Buffer*)(&pArg1->n70));
    FreeBuffer(*(Buffer*)(&pArg1->n48));
    FreeBuffer(*(Buffer*)(&pArg1->n20));
}
