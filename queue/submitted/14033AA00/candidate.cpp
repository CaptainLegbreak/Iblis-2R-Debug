// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033BCD0;
struct Object_14033BCD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x327];
    unsigned char n328;                     // 0x328
    char _unk0x329[0x17];
    unsigned char n340;                     // 0x340
    char _unk0x341[0x7];
    unsigned char n348;                     // 0x348
    char _unk0x349[0x7];
    unsigned char n350;                     // 0x350
};

float sub_000000014033A5B0(void*);   // 0x000000014033A5B0
void sub_000000014033A900(void*);   // 0x000000014033A900
void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_000000014033BCD0(Object_14033BCD0*);   // 0x000000014033BCD0
void sub_0000000143790650(void*);   // 0x0000000143790650

// 0x000000014033AA00
float sub_000000014033AA00(Object_14033BCD0* pArg1)
{
    sub_000000014033BCD0(pArg1);
    sub_0000000143790650(&pArg1->n350);
    sub_000000014033AB80(&pArg1->n348);
    sub_000000014033AB80(&pArg1->n340);
    sub_000000014033A900(&pArg1->n328);
    return sub_000000014033A5B0(&pArg1->n00);
}
