// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143531340;
struct Object_14354EA00;
struct Object_143568580;
struct Object_143531340
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x227];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x47];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x77];
    unsigned char n338;                     // 0x338
    char _unk0x339[0x117];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x43F];
    unsigned char n890;                     // 0x890
    char _unk0x891[0x1F];
    unsigned char n8B0;                     // 0x8B0
    char _unk0x8B1[0x4F];
    unsigned char n900;                     // 0x900
    char _unk0x901[0x10F];
    unsigned char nA10;                     // 0xA10
    char _unk0xA11[0xAF];
    unsigned char nAC0;                     // 0xAC0
};

int sub_0000000143530750(void*);   // 0x0000000143530750
void sub_0000000143531200(void*);   // 0x0000000143531200
void sub_00000001435312D0(void*);   // 0x00000001435312D0
void sub_0000000143531460(void*);   // 0x0000000143531460
void sub_0000000143537F90(void*);   // 0x0000000143537F90
void sub_00000001435498A0(char*);   // 0x00000001435498A0
void sub_000000014354AD70(void*);   // 0x000000014354AD70
void sub_000000014354EA00(Object_14354EA00*);   // 0x000000014354EA00
void sub_0000000143561700(void*);   // 0x0000000143561700
void sub_0000000143563250(void*);   // 0x0000000143563250
void sub_0000000143568580(Object_143568580*);   // 0x0000000143568580

// 0x0000000143531340
void sub_0000000143531340(Object_143531340* pArg1)
{
    sub_0000000143568580((Object_143568580*)(&pArg1->nAC0));
    sub_0000000143530750(&pArg1->nA10);
    sub_00000001435312D0(&pArg1->n900);
    sub_0000000143537F90(&pArg1->n8B0);
    sub_000000014354EA00((Object_14354EA00*)(&pArg1->n890));
    sub_0000000143561700(&pArg1->n450);
    sub_000000014354AD70(&pArg1->n338);
    sub_0000000143563250(&pArg1->n2C0);
    sub_0000000143531460(&pArg1->n278);
    sub_0000000143531200(&pArg1->n50);
    sub_00000001435498A0((char*)(&pArg1->n08));
}
