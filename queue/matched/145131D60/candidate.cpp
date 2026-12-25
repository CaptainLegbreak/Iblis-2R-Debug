// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145131D60;
struct Object_145131D60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x2F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x2F];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x1F];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x27];
    unsigned char n130;                     // 0x130
};

extern char g_00000001493902F0[];   // 0x00000001493902F0
void sub_00000001406C2900(void*);   // 0x00000001406C2900
void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
void sub_00000001450CA930(void*);   // 0x00000001450CA930
void sub_00000001450CAA70(void*);   // 0x00000001450CAA70
void sub_00000001450CADE0(void*);   // 0x00000001450CADE0
void sub_000000014512CF70(void*);   // 0x000000014512CF70
void sub_0000000145132610(void*);   // 0x0000000145132610
void sub_0000000145138E00(void*);   // 0x0000000145138E00
void sub_0000000145138E20(void*);   // 0x0000000145138E20
void sub_0000000145138F00(void*);   // 0x0000000145138F00
void sub_0000000145138F80(void*);   // 0x0000000145138F80
void sub_0000000145139010(void*);   // 0x0000000145139010

// 0x0000000145131D60
void sub_0000000145131D60(Object_145131D60* pArg1)
{
    pArg1->p00 = g_00000001493902F0;
    sub_0000000145132610(pArg1);
    sub_00000001406C2900(&pArg1->n130);
    sub_0000000145138E20(&pArg1->n108);
    sub_0000000145138F80(&pArg1->nE8);
    sub_0000000145138E20(&pArg1->nB8);
    sub_000000014154A0E0(&pArg1->n88);
    sub_00000001450CA930(&pArg1->n78);
    sub_00000001450CAA70(&pArg1->n68);
    sub_00000001450CADE0(&pArg1->n58);
    sub_0000000145138F00(&pArg1->n48);
    sub_000000014512CF70(&pArg1->n38);
    sub_0000000145138E00(&pArg1->n08);
    sub_0000000145139010(pArg1);
}
