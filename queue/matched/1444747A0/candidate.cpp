// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444747A0;
struct Object_1444747A0
{
    char _unk0x00[0x3C0];
    int n3C0;                               // 0x3C0
    char _unk0x3C4[0x4];
    void* p3C8;                             // 0x3C8
    char _unk0x3D0[0x8];
    void* p3D8;                             // 0x3D8
    char _unk0x3E0[0x20];
    void* p400;                             // 0x400
    char _unk0x408[0x8];
    void* p410;                             // 0x410
};

void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0

// 0x00000001444747A0
int sub_00000001444747A0(Object_1444747A0* pArg1, int nArg2)
{
    pArg1->p3C8 = sub_00000001442BA5D0((void*)(long long)nArg2, (void*)68);
    if (!pArg1->p3C8)
        return 1;
    pArg1->p3D8 = sub_00000001442BA5D0((void*)(long long)nArg2, (void*)68);
    if (!pArg1->p3D8)
        return 1;
    pArg1->n3C0 = nArg2;
    pArg1->p400 = sub_00000001442BA5D0((void*)(long long)nArg2, (void*)8);
    if (!pArg1->p400)
        return 1;
    pArg1->p410 = sub_00000001442BA5D0((void*)(long long)nArg2, (void*)8);
    if (!pArg1->p410)
        return 1;
    return 0;
}
