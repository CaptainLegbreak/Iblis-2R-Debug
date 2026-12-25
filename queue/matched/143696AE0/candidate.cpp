// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143694BA0;
struct Object_143696AE0;
struct Object_1436A9BC0;
struct Object_143696AE0
{
    char _unk0x00[0x80];
    Object_1436A9BC0* ap80[1];              // 0x80
    char _unk0x88[0x178];
    void* ap200[1];                         // 0x200
    char _unk0x208[0x8];
    int an210[1];                           // 0x210
    char _unk0x214[0x1B0];
    int n3C4;                               // 0x3C4
    char _unk0x3C8[0x10];
    long long an3D8[1];                     // 0x3D8
};
struct Object_143694BA0
{
    char _unk0x00[0x304];
    int n304;                               // 0x304
};
struct Object_1436A9BC0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x20];
    void* p28;                              // 0x28
};

extern char g_0000000149ADDEB0[];   // 0x0000000149ADDEB0
void sub_00000001436724A0(void*, void*, int);   // 0x00000001436724A0
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void* sub_0000000143696DC0(void*, void*, unsigned char);   // 0x0000000143696DC0
int sub_0000000143697EB0(void*, void*, void*, int);   // 0x0000000143697EB0
void* sub_00000001436989E0(void*, int, unsigned char);   // 0x00000001436989E0
int sub_00000001436A9BC0(Object_1436A9BC0*);   // 0x00000001436A9BC0

// 0x0000000143696AE0
int sub_0000000143696AE0(Object_143694BA0* pArg1, Object_143696AE0* pArg2, Object_1436A9BC0** pArg3)
{
    int nLocal1 = 7;
    long long nLocal2 = (long long)sub_0000000143696DC0(pArg1, nullptr, 1);
    if (nLocal2 < 0)
    {
        sub_0000000143694BA0(pArg1, g_0000000149ADDEB0);
        return 28;
    }
    pArg2->n3C4 = sub_00000001436A9BC0(*pArg3);
    pArg2->ap80[1] = *pArg3;
    pArg2->ap80[0] = pArg2->ap80[1];
    pArg2->ap200[1] = (void*)-1;
    pArg2->ap200[0] = (void*)-1;
    pArg2->an3D8[0] = !pArg2->ap80[0]->p28 ? nLocal2 : nLocal2 / 2;
    pArg2->an3D8[1] = !pArg2->ap80[1]->p28 ? nLocal2 : nLocal2 / 2;
    pArg2->an210[0] = pArg2->ap80[0] ? pArg2->ap80[0]->n04 : 0;
    pArg2->an210[1] = 0;
    sub_00000001436989E0(pArg2, 1, 0);
    do
    {
    } while (0);
    for (int nLocal3 = 0; nLocal3 < 2 && nLocal1 != 0; ++nLocal3)
    {
        while (pArg2->ap80[nLocal3])
        {
            nLocal1 = sub_0000000143697EB0(pArg1, pArg2, pArg2->ap80[nLocal3], nLocal3);
            if (nLocal1 == 0)
                break;
            sub_00000001436989E0(pArg2, nLocal3, 1);
        }
    }
    if (nLocal1 != 0)
        return nLocal1;
    sub_00000001436724A0(pArg1, (void*)(long long)pArg1->n304, 6);
    return 0;
}
