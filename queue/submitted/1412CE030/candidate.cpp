// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CE030;
struct Object_1412CE030
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x127];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x127];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x127];
    unsigned char n390;                     // 0x390
};

void sub_0000000140F67A00(void*);   // 0x0000000140F67A00
void sub_00000001412C75A0(void*);   // 0x00000001412C75A0
void sub_00000001412CDF30(void*);   // 0x00000001412CDF30

// 0x00000001412CE030
void sub_00000001412CE030(Object_1412CE030* pArg1)
{
    sub_00000001412C75A0(&pArg1->n390);
    sub_00000001412CDF30(&pArg1->n268);
    sub_00000001412CDF30(&pArg1->n140);
    sub_00000001412CDF30(&pArg1->n18);
    sub_0000000140F67A00(&pArg1->n00);
}
