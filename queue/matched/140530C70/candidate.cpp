// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405309A0;
struct Object_140530C70;
struct Object_140530EF0;
struct Object_140530C70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1917];
    unsigned char n1918;                    // 0x1918
    char _unk0x1919[0x37];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0x60F];
    unsigned char n1F60;                    // 0x1F60
    char _unk0x1F61[0x787];
    unsigned char n26E8;                    // 0x26E8
    char _unk0x26E9[0x374F7];
    unsigned char n39BE0;                   // 0x39BE0
};

void sub_00000001405309A0(Object_1405309A0*);   // 0x00000001405309A0
void sub_0000000140530AE0(void*);   // 0x0000000140530AE0
void sub_0000000140530C40(void*);   // 0x0000000140530C40
float sub_0000000140530D50(void*);   // 0x0000000140530D50
void sub_0000000140530E90(void*);   // 0x0000000140530E90
void sub_0000000140530EF0(Object_140530EF0*);   // 0x0000000140530EF0

// 0x0000000140530C70
void sub_0000000140530C70(Object_140530C70* pArg1)
{
    sub_0000000140530E90(&pArg1->n39BE0);
    sub_0000000140530AE0(&pArg1->n26E8);
    sub_0000000140530D50(&pArg1->n1F60);
    sub_00000001405309A0((Object_1405309A0*)(&pArg1->n1950));
    sub_0000000140530C40(&pArg1->n1918);
    sub_0000000140530EF0((Object_140530EF0*)(&pArg1->n00));
}
