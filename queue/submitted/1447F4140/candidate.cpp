// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F4140;
struct Object_1447F4140
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x4F];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                 // 0x120
};

extern char g_0000000148FAD1F0[];   // 0x0000000148FAD1F0
void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
void sub_0000000143D13340(void*);   // 0x0000000143D13340
void sub_00000001447FE7E0(void*);   // 0x00000001447FE7E0
void sub_00000001447FE810(void*);   // 0x00000001447FE810
void sub_00000001447FF3D0(void*);   // 0x00000001447FF3D0
void sub_0000000144A12FF0(void*);   // 0x0000000144A12FF0

// 0x00000001447F4140
void sub_00000001447F4140(Object_1447F4140* pArg1)
{
    pArg1->p00 = g_0000000148FAD1F0;
    sub_0000000143D13340(&pArg1->n120);
    sub_0000000143D13340(&pArg1->nF8);
    sub_00000001447FE810(&pArg1->nA8);
    sub_00000001447FE7E0(&pArg1->n58);
    sub_000000014154A0E0(&pArg1->n30);
    sub_00000001447FF3D0(&pArg1->n28);
    sub_0000000144A12FF0(pArg1);
}
