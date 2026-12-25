// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F823A0;
struct Object_140F823A0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x67];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x5F];
    unsigned char n230;                     // 0x230
    char _unk0x231[0xA7];
    unsigned char n2D8;                     // 0x2D8
};

void sub_0000000140386370(void*);   // 0x0000000140386370
void sub_0000000140F82030(void*);   // 0x0000000140F82030
void sub_0000000140F820A0(void*);   // 0x0000000140F820A0
void sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
// iblis: differs its result is read at the size this caller uses

// 0x0000000140F823A0
void sub_0000000140F823A0(Object_140F823A0* pArg1)
{
    sub_0000000140F820A0(&pArg1->n2D8);
    sub_0000000140386370(&pArg1->n230);
    sub_0000000140386370(&pArg1->n1D0);
    sub_0000000140F82030(&pArg1->n168);
    sub_00000001415B5CC0(pArg1);
}
