// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ED0160;
struct Object_143ED0160
{
    char _unk0x00[0x1D0];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x1F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x17];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};

void sub_0000000140446250(void*);   // 0x0000000140446250
void sub_0000000140587AE0(void*);   // 0x0000000140587AE0
float sub_0000000143ED0160(Object_143ED0160*);   // 0x0000000143ED0160

// 0x0000000143F07950
float sub_0000000143F07950(Object_143ED0160* pArg1)
{
    sub_0000000140446250(&pArg1->n280);
    sub_0000000140446250(&pArg1->n268);
    sub_0000000140446250(&pArg1->n250);
    sub_0000000140446250(&pArg1->n238);
    sub_0000000140446250(&pArg1->n220);
    sub_0000000140446250(&pArg1->n208);
    sub_0000000140446250(&pArg1->n1F0);
    sub_0000000140587AE0(&pArg1->n1D0);
    return sub_0000000143ED0160(pArg1);
}
