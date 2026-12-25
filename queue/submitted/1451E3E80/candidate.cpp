// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451E3E80;
struct Object_1451E3E80
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
};

extern char g_000000014939D830[];   // 0x000000014939D830
void sub_00000001450CACA0(void*);   // 0x00000001450CACA0
void sub_00000001451ED200(void*);   // 0x00000001451ED200
void sub_00000001451ED240(void*);   // 0x00000001451ED240
void sub_00000001451ED260(void*);   // 0x00000001451ED260
void sub_00000001451ED460(void*);   // 0x00000001451ED460

// 0x00000001451E3E80
void sub_00000001451E3E80(Object_1451E3E80* pArg1)
{
    pArg1->p00 = g_000000014939D830;
    sub_00000001451ED240(&pArg1->n68);
    sub_00000001451ED260(&pArg1->n48);
    sub_00000001451ED200(&pArg1->n28);
    sub_00000001450CACA0(&pArg1->n10);
    sub_00000001451ED460(pArg1);
}
