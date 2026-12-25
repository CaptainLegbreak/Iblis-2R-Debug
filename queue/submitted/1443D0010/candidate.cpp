// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443D0010)(void*, void*);
typedef void (*Fn_1443D0010_1)(void*, void*, void*, int, void*);
struct Object_1443D0010;
struct Object_1443D0010_1;
struct Object_1443D0010_1
{
    short* p00;                             // 0x00
    char _unk0x08[0x30];
};
struct Object_1443D0010
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x63F];
    char ac7C0[1];                          // 0x7C0
    char _unk0x7C1[0x1F];
    unsigned char n7E0;                     // 0x7E0
    char _unk0x7E1[0x1F];
    unsigned char n800;                     // 0x800
    char _unk0x801[0x67];
    Object_1443D0010_1 at868[1];            // 0x868
    char _unk0x8A0[0x5E0];
    int nE80;                               // 0xE80
    char _unk0xE84[0x24];
    void* pEA8;                             // 0xEA8
    char _unk0xEB0[0x50];
    unsigned char* pF00;                    // 0xF00
};

extern Fn_1443D0010 g_000000014B8A1710;   // 0x000000014B8A1710
extern Fn_1443D0010_1 g_000000014B8A17C0;   // 0x000000014B8A17C0
void sub_00000001442E0690(void*, void*);   // 0x00000001442E0690
void sub_00000001443CFF80(void*, void*);   // 0x00000001443CFF80

// 0x00000001443D0010
void sub_00000001443D0010(Object_1443D0010* pArg1)
{
    void* pLocal1 = &pArg1->n7E0;
    if (*pArg1->pF00 != 9)
    {
        if (pArg1->ac7C0[24] > 1)
            g_000000014B8A1710(&pArg1->at868[24].p00[0], &pArg1->n180);
        else
            sub_00000001442E0690(&pArg1->at868[24].p00[0], &pArg1->n180);
        sub_00000001443CFF80(pArg1->ac7C0, &pArg1->n180);
        pLocal1 = &pArg1->n800;
    }
    g_000000014B8A17C0(&pArg1->n180, pLocal1, pArg1->pEA8, pArg1->nE80, pArg1->ac7C0);
}
