// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442E1B10;
struct Object_1443D4000;
struct Object_1443D4000
{
    char _unk0x00[0x14348];
    void* p14348;                           // 0x14348
    char _unk0x14350[0x6450];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x221B];
    unsigned int n1C9BC;                    // 0x1C9BC
    char _unk0x1C9C0[0x4E8];
    void* p1CEA8;                           // 0x1CEA8
    char _unk0x1CEB0[0x6C00];
    int n23AB0;                             // 0x23AB0
    char _unk0x23AB4[0x11C];
    void* p23BD0;                           // 0x23BD0
    void* p23BD8;                           // 0x23BD8
    void* p23BE0;                           // 0x23BE0
    char _unk0x23BE8[0x1DB0];
    unsigned char n25998;                   // 0x25998
};

void sub_00000001442B9CD0(void*);   // 0x00000001442B9CD0
void sub_00000001442BA720(void*);   // 0x00000001442BA720
void sub_00000001442E1B10(Object_1442E1B10*);   // 0x00000001442E1B10
void sub_00000001443D9230(void*);   // 0x00000001443D9230
void sub_000000014448A340(void*);   // 0x000000014448A340
void sub_00000001444A0E50(void*);   // 0x00000001444A0E50

// 0x00000001443D4000
void sub_00000001443D4000(Object_1443D4000** pArg1)
{
    Object_1443D4000* pLocal1 = *pArg1;
    if (!pLocal1)
        return;
    if (pLocal1 && pLocal1->n1C9BC > 0 && pLocal1->n23AB0 == 2)
        sub_000000014448A340(pLocal1);
    sub_00000001444A0E50(pLocal1);
    sub_00000001442E1B10((Object_1442E1B10*)(&pLocal1->n25998));
    sub_00000001443D9230(pLocal1);
    sub_00000001442BA720(pLocal1->p14348);
    sub_00000001442BA720(pLocal1->p1CEA8);
    sub_00000001442BA720(pLocal1->p23BD0);
    sub_00000001442BA720(pLocal1->p23BD8);
    sub_00000001442BA720(pLocal1->p23BE0);
    sub_00000001442B9CD0(&pLocal1->n1A7A0);
    sub_00000001442BA720(pLocal1);
    *pArg1 = nullptr;
}
