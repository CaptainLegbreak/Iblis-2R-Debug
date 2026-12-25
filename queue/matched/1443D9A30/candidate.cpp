// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D9A30;
struct Object_1443D9A30
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x23CB];
    int n1CB6C;                             // 0x1CB6C
    int n1CB70;                             // 0x1CB70
    char _unk0x1CB74[0x30];
    int n1CBA4;                             // 0x1CBA4
    char _unk0x1CBA8[0x188];
    void* p1CD30;                           // 0x1CD30
    char _unk0x1CD38[0x82C0];
    unsigned char n24FF8;                   // 0x24FF8
};

extern char g_0000000149CB3258[];   // 0x0000000149CB3258
extern char g_0000000149CB3278[];   // 0x0000000149CB3278
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001443A7350(void*, int, int, int);   // 0x00000001443A7350
void* sub_00000001443EB960(int, int, unsigned int);   // 0x00000001443EB960

// 0x00000001443D9A30
void sub_00000001443D9A30(Object_1443D9A30* pArg1)
{
    int nLocal1 = pArg1->n1CB6C + 15 & 0xFFFFFFF0;
    int nLocal2 = pArg1->n1CB70 + 15 & 0xFFFFFFF0;
    pArg1->p1CD30 = sub_00000001443EB960(pArg1->n1CB6C, pArg1->n1CB70, pArg1->n1CBA4);
    if (!pArg1->p1CD30)
        sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB3258);
    if (sub_00000001443A7350(&pArg1->n24FF8, nLocal1, nLocal2, 32))
        sub_00000001442AECE0(&pArg1->n1A7A0, 2, g_0000000149CB3278);
}
