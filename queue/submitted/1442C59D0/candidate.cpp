// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C58C0;
struct Object_1442C59D0;
struct Object_1442C59D0_1;
struct Object_1442C59D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x43];
};
struct Object_1442C59D0
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    int n368;                               // 0x368
    char _unk0x36C[0x64];
    Object_1442C59D0_1* p3D0;               // 0x3D0
    char _unk0x3D8[0x30];
    void** p408;                            // 0x408
};
struct Object_1442C58C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x18F];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x17];
    Object_1442C59D0_1** p1A8;              // 0x1A8
};

void* sub_00000001442C2200(void*);   // 0x00000001442C2200
void sub_00000001442C2570(void*, int, int);   // 0x00000001442C2570
void sub_00000001442C2650(void*, void*, int, int, int, int, int, int);   // 0x00000001442C2650
void sub_00000001442C58C0(Object_1442C58C0*, int, int, int, int);   // 0x00000001442C58C0
void sub_00000001443C5E20(void*, void*, int, int);   // 0x00000001443C5E20

// 0x00000001442C59D0
void* sub_00000001442C59D0(Object_1442C59D0* pArg1, Object_1442C58C0* pArg2, unsigned char nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10, int nArg11)
{
    int nLocal1 = nArg4 * pArg1->n368 + nArg5;
    void* pLocal2 = &pArg2->n190;
    pArg2->p1A8 = (Object_1442C59D0_1**)(&pArg1->p408[nLocal1]);
    pArg2->p1A8[0] = &pArg1->p3D0[nLocal1];
    pArg2->p1A8[0]->n00 = nArg3;
    for (int nLocal3 = 0; nLocal3 < nArg9; ++nLocal3)
    {
        for (int nLocal4 = nLocal3 == 0 ? 1 : 0; nLocal4 < nArg8; ++nLocal4)
        {
            pArg2->p1A8[nLocal3 * pArg1->n368 + nLocal4] = pArg2->p1A8[0];
        }
    }
    sub_00000001442C58C0(pArg2, nArg6, nArg7, nArg10, nArg11);
    sub_00000001442C2570(pArg2, nArg4, nArg5);
    sub_00000001442C2650(pArg2, pLocal2, nArg4, nArg7, nArg5, nArg6, pArg1->n35C, pArg1->n364);
    sub_00000001443C5E20(&pArg2->n00, sub_00000001442C2200(pArg1), nArg4, nArg5);
    return pArg2->p1A8[0];
}
