// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452601A0;
struct Object_1452601A0_1;
struct Object_1452601A0_1
{
    char _unk0x00[0x38];
};
struct Object_1452601A0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x207];
    unsigned char n270;                     // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x147];
    unsigned char n3C8;                     // 0x3C8
    char _unk0x3C9[0x17];
    unsigned char n3E0;                     // 0x3E0
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
void* sub_00000001451945A0(void*, void*);   // 0x00000001451945A0
void sub_0000000145262CB0(void*);   // 0x0000000145262CB0
void sub_0000000145265F90(void*);   // 0x0000000145265F90
void sub_0000000145315250(void*);   // 0x0000000145315250

// 0x00000001452601A0
void sub_00000001452601A0(Object_1452601A0* pArg1)
{
    sub_0000000145265F90(&pArg1->n270);
    Object_1452601A0_1 tLocal1 = {};
    sub_0000000145167E40(&tLocal1);
    sub_00000001451945A0(&pArg1->n280, &tLocal1);
    sub_0000000145157E50(&tLocal1);
    sub_0000000145315250(&pArg1->n68);
    sub_0000000145262CB0(&pArg1->n3C8);
    pArg1->n3E0 = 0;
}
