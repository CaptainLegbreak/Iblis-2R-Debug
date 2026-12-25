// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EA170;
struct Object_1444EA170_1;
struct Object_1444EA170_2;
struct Object_1444EAE40;
struct Object_1444EA170_2
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
    int n94;                                // 0x94
    int n98;                                // 0x98
    char _unk0x9C[0x1CC];
    int n268;                               // 0x268
    char _unk0x26C[0x4];
    double d270;                            // 0x270
};
struct Object_1444EA170_1
{
    char _unk0x00[0x2D3B0];
    unsigned char n2D3B0;                   // 0x2D3B0
};
struct Object_1444EA170
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
};

void sub_00000001444CFB70(void*, void*);   // 0x00000001444CFB70
void* sub_00000001444EAE40(Object_1444EAE40*);   // 0x00000001444EAE40

// 0x00000001444EA170
void sub_00000001444EA170(Object_1444EA170_1* pArg1, double dArg2)
{
    Object_1444EA170* pLocal1 = (Object_1444EA170*)(&pArg1->n2D3B0);
    Object_1444EA170_2* pLocal2 = (Object_1444EA170_2*)sub_00000001444EAE40((Object_1444EAE40*)pArg1);
    Object_1444EA170_2* pLocal3 = pLocal2;
    pLocal2->d270 = dArg2;
    pLocal3->n90 = (int)((double)pLocal2->n268 / pLocal2->d270);
    pLocal3->n94 = pLocal3->n90 * pLocal1->nA8 / 100;
    pLocal3->n98 = (int)((long long)pLocal3->n90 * (long long)pLocal1->nAC / 100);
    sub_00000001444CFB70(pArg1, pLocal3);
}
