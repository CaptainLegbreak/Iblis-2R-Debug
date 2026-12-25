// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C18E0;
struct Object_1448C18E0
{
    char _unk0x00[0x1D0];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x4F];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x4F];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x4F];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x4F];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x4F];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x4F];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x4F];
    unsigned char n400;                     // 0x400
    char _unk0x401[0x4F];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x4F];
    unsigned char n4A0;                     // 0x4A0
    char _unk0x4A1[0x4F];
    unsigned char n4F0;                     // 0x4F0
    char _unk0x4F1[0x4F];
    unsigned char n540;                     // 0x540
};

void sub_00000001448C3910(void*, int);   // 0x00000001448C3910
void sub_000000014491E400(void*);   // 0x000000014491E400
void sub_000000014491E430(void*);   // 0x000000014491E430
void sub_000000014491E460(void*);   // 0x000000014491E460
void sub_000000014491E490(void*);   // 0x000000014491E490
void sub_000000014491E4C0(void*);   // 0x000000014491E4C0
void sub_000000014491E4F0(void*);   // 0x000000014491E4F0
void sub_000000014491E520(void*);   // 0x000000014491E520
void sub_000000014491E550(void*);   // 0x000000014491E550
void sub_000000014491E580(void*);   // 0x000000014491E580
void sub_000000014491E5B0(void*);   // 0x000000014491E5B0
void sub_000000014491E5E0(void*);   // 0x000000014491E5E0

// 0x00000001448C18E0
void sub_00000001448C18E0(Object_1448C18E0* pArg1, int nArg2, int nArg3)
{
    sub_00000001448C3910(pArg1, nArg2);
    sub_000000014491E4C0(&pArg1->n1D0);
    sub_000000014491E520(&pArg1->n220);
    sub_000000014491E4F0(&pArg1->n270);
    sub_000000014491E400(&pArg1->n2C0);
    sub_000000014491E5E0(&pArg1->n310);
    sub_000000014491E550(&pArg1->n360);
    sub_000000014491E430(&pArg1->n3B0);
    sub_000000014491E5B0(&pArg1->n400);
    sub_000000014491E460(&pArg1->n450);
    sub_000000014491E490(&pArg1->n4A0);
    sub_000000014491E580(&pArg1->n4F0);
    sub_000000014491E580(&pArg1->n540);
}
