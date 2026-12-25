// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483BEC0;
struct Object_14483BEC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x4F];
    unsigned char n128;                     // 0x128
};

extern char g_0000000148FCB158[];   // 0x0000000148FCB158
void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
void sub_0000000143775D30(void*);   // 0x0000000143775D30
void sub_000000014480BE50(void*);   // 0x000000014480BE50
void sub_0000000144830060(void*);   // 0x0000000144830060
void sub_0000000144853700(void*);   // 0x0000000144853700
void sub_0000000144853730(void*);   // 0x0000000144853730
void sub_0000000144854B60(void*);   // 0x0000000144854B60
void sub_0000000144854BC0(void*);   // 0x0000000144854BC0
void sub_0000000144854C60(void*);   // 0x0000000144854C60
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x000000014483BEC0
void sub_000000014483BEC0(Object_14483BEC0* pArg1)
{
    pArg1->p00 = g_0000000148FCB158;
    sub_0000000144853730(&pArg1->n128);
    sub_0000000144853700(&pArg1->nD8);
    sub_000000014480BE50(&pArg1->nC0);
    sub_0000000144B4B170(&pArg1->nA0);
    sub_0000000144854BC0(&pArg1->n98);
    sub_000000014154A0E0(&pArg1->n70);
    sub_0000000144854B60(&pArg1->n68);
    sub_0000000143775D30(&pArg1->n48);
    sub_0000000144854C60(&pArg1->n28);
    sub_0000000144830060(pArg1);
}
