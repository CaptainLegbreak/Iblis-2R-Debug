// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DBC80;
struct Object_1434DBC80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x127];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x7];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x27];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x1F];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x1F];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x1F];
    unsigned char n1C0;                     // 0x1C0
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_00000001416FA4B0(void*);   // 0x00000001416FA4B0
void sub_00000001419B5190(void*);   // 0x00000001419B5190
void sub_00000001434DB900(void*);   // 0x00000001434DB900
void sub_00000001434DBB10(void*);   // 0x00000001434DBB10
void sub_00000001434DBB60(void*);   // 0x00000001434DBB60
void sub_00000001434DBB80(void*);   // 0x00000001434DBB80
void sub_00000001434DBBA0(void*);   // 0x00000001434DBBA0

// 0x00000001434DBC80
void sub_00000001434DBC80(Object_1434DBC80* pArg1)
{
    sub_000000014033AB80(&pArg1->n1C0);
    sub_00000001434DBBA0(&pArg1->n1A0);
    sub_00000001434DBB60(&pArg1->n180);
    sub_00000001416FA4B0(&pArg1->n178);
    sub_00000001434DBB80(&pArg1->n158);
    sub_00000001434DB900(&pArg1->n130);
    sub_00000001434DBB10(&pArg1->n128);
    sub_00000001419B5190(&pArg1->n00);
}
