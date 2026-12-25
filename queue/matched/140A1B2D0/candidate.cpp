// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1B2D0;
struct Object_140A1B2D0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x20F];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};

void sub_00000001403872D0(void*);   // 0x00000001403872D0
void sub_0000000140A1B0E0(void*);   // 0x0000000140A1B0E0
void sub_0000000140A1B120(void*);   // 0x0000000140A1B120
void sub_0000000140A1B140(void*);   // 0x0000000140A1B140
void sub_0000000140A1B200(void*);   // 0x0000000140A1B200
// iblis: differs a destructor, called for a part of the object

// 0x0000000140A1B2D0
void sub_0000000140A1B2D0(void* pArg1)
{
    sub_0000000140A1B0E0(&((Object_140A1B2D0*)pArg1)->n280);
    sub_0000000140A1B140(&((Object_140A1B2D0*)pArg1)->n268);
    sub_0000000140A1B120(&((Object_140A1B2D0*)pArg1)->n250);
    sub_00000001403872D0(&((Object_140A1B2D0*)pArg1)->n238);
    sub_0000000140A1B200(&((Object_140A1B2D0*)pArg1)->n28);
}
