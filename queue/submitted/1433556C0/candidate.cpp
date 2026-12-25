// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433556C0;
struct Object_14337FBB0;
struct Object_1433556C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x40];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x287];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x207];
    unsigned char n4D8;                     // 0x4D8
    char _unk0x4D9[0x107];
    unsigned char n5E0;                     // 0x5E0
    char _unk0x5E1[0x107];
    unsigned char n6E8;                     // 0x6E8
    char _unk0x6E9[0x107];
    unsigned char n7F0;                     // 0x7F0
    char _unk0x7F1[0x107];
    unsigned char n8F8;                     // 0x8F8
    char _unk0x8F9[0x107];
    unsigned char nA00;                     // 0xA00
    char _unk0xA01[0x197];
    unsigned char nB98;                     // 0xB98
};

extern char g_00000001481A83A0[];   // 0x00000001481A83A0
void sub_0000000143323050(void*);   // 0x0000000143323050
void sub_0000000143353C50(void*);   // 0x0000000143353C50
void sub_0000000143355C80(void*);   // 0x0000000143355C80
void sub_000000014337F9B0(void*);   // 0x000000014337F9B0
void sub_000000014337FBB0(Object_14337FBB0*);   // 0x000000014337FBB0
void sub_00000001433BDA60(void*);   // 0x00000001433BDA60

// 0x00000001433556C0
void sub_00000001433556C0(Object_1433556C0* pArg1)
{
    pArg1->p00 = g_00000001481A83A0;
    sub_0000000143355C80(pArg1);
    sub_0000000143323050(&pArg1->nB98);
    sub_0000000143353C50(&pArg1->nA00);
    sub_0000000143353C50(&pArg1->n8F8);
    sub_0000000143353C50(&pArg1->n7F0);
    sub_0000000143353C50(&pArg1->n6E8);
    sub_0000000143353C50(&pArg1->n5E0);
    sub_0000000143353C50(&pArg1->n4D8);
    sub_000000014337FBB0((Object_14337FBB0*)(&pArg1->n2D0));
    sub_00000001433BDA60(&pArg1->n48);
    sub_000000014337F9B0(pArg1);
}
