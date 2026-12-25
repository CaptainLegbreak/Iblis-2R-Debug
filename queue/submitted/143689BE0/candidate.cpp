// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143689BE0;
struct Object_143689BE0_1;
struct Object_143689BE0_2;
struct Object_143689BE0_3;
struct Object_143689BE0_4;
struct Object_143689BE0_5;
struct Object_14368A4E0;
struct Object_14368A4E0_1;
struct Object_1436A8500;
struct Object_143689BE0_5
{
    void* _unk0x00[2];
};
struct Object_143689BE0_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
};
struct Object_143689BE0_3
{
    void* _unk0x00[2];
};
struct Object_143689BE0_2
{
    char _unk0x00[0x10];
};
struct Object_143689BE0_1
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
    char _unk0x80[0x4];
    int n84;                                // 0x84
};
struct Object_143689BE0
{
    void* _unk0x00[2];
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};
struct Object_14368A4E0
{
    char _unk0x00[0x18];
    Object_14368A4E0_1* p18;                // 0x18
};
struct Object_14368A4E0_1
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
    char _unk0x78[0x148];
    Object_143689BE0_2 t1C0;                // 0x1C0
    char _unk0x1D0[0x20];
    void* ap1F0[1];                         // 0x1F0
    char _unk0x1F8[0x90];
    Object_143689BE0_4 at288[1];            // 0x288
    char _unk0x2A0[0x100];
    unsigned char an3A0[1];                 // 0x3A0
    char _unk0x3A1[0x7];
    unsigned char n3A8;                     // 0x3A8
    char _unk0x3A9[0x3F];
    Object_143689BE0_1* p3E8;               // 0x3E8
};

void sub_000000014368A4E0(Object_14368A4E0*, Object_14368A4E0_1*);   // 0x000000014368A4E0
int sub_0000000143696AE0(void*, void*, void*);   // 0x0000000143696AE0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001436973A0(void*, void*, void*);   // 0x00000001436973A0
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void* sub_00000001436B7660(void*, void*, int);   // 0x00000001436B7660

// 0x0000000143689BE0
int sub_0000000143689BE0(Object_14368A4E0* pArg1, unsigned char* pArg2)
{
    int nLocal1 = 0;
    Object_14368A4E0_1* pLocal2 = pArg1->p18;
    Object_143689BE0 tLocal3;
    sub_00000001436B7660(&tLocal3, pArg1, 3);
    if (pLocal2->p3E8->n84 & 0x10)
    {
        *pArg2 = 1;
        return nLocal1;
    }
    *pArg2 = 0;
    pLocal2->n3A8 = 0;
    Object_1436A8500 tLocal4;
    pLocal2->t1C0 = *(Object_143689BE0_2*)sub_00000001436A8500(&tLocal4);
    if (pLocal2->ap1F0[0] == (void*)-1)
    {
        pLocal2->an3A0[0] = 0;
        nLocal1 = sub_0000000143696AE0(pArg1, pLocal2, pLocal2->p70);
        if (nLocal1 != 0)
            return nLocal1;
    }
    else
    {
        Object_143689BE0_3 tLocal5;
        sub_00000001436B7660(&tLocal5, pArg1, 4);
        if (pLocal2->at288[0].n00 || pLocal2->p3E8->n7C & 0x30)
        {
            Object_143689BE0_5 tLocal6;
            sub_00000001436B7660(&tLocal6, pArg1, 5);
        }
        pLocal2->an3A0[0] = 1;
        *pArg2 = 1;
        sub_00000001436973A0(pArg1, pLocal2, pLocal2->ap1F0[0]);
        sub_000000014368A4E0(pArg1, pLocal2);
    }
    Object_1436A8500 tLocal7;
    pLocal2->t1C0 = *(Object_143689BE0_2*)sub_00000001436A8500(&tLocal7);
    return nLocal1;
}
