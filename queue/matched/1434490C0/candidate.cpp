// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434490C0;
struct Object_143449B60;
struct Object_143449DB0;
struct Object_1434490C0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143449B60
{
    char _unk0x00[0x10];
    Object_1434490C0* p10;                  // 0x10
    char _unk0x18[0x188];
    int n1A0;                               // 0x1A0
    int n1A4;                               // 0x1A4
};

void* sub_00000001433FEE30(void*);   // 0x00000001433FEE30
void sub_0000000143429170(void*, void*, int);   // 0x0000000143429170
int sub_0000000143447A40(void*, int);   // 0x0000000143447A40
int sub_0000000143448DB0(Object_143449B60*, char);   // 0x0000000143448DB0
void sub_0000000143449810(void*, int);   // 0x0000000143449810
void sub_0000000143449B20(void*, int, int);   // 0x0000000143449B20
int sub_0000000143449B60(Object_143449B60*, int, int);   // 0x0000000143449B60
int sub_0000000143449DB0(Object_143449DB0*, int);   // 0x0000000143449DB0

// 0x00000001434490C0
int sub_00000001434490C0(Object_143449B60* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = sub_0000000143448DB0(pArg1, 1);
    sub_0000000143449810(pArg1, nLocal1);
    sub_0000000143449810(pArg1, nLocal1);
    sub_0000000143449810(pArg1, nLocal1);
    int nLocal2 = pArg1->n1A4 < 0 ? 2 : 1;
    int nLocal3 = sub_0000000143449DB0((Object_143449DB0*)pArg1, nLocal2);
    int nLocal4 = sub_0000000143449B60(pArg1, nArg2, nLocal3);
    void* pLocal5 = pArg1->p10->p20;
    sub_0000000143429170(pLocal5, (void*)(long long)nLocal4, nLocal1);
    int nLocal6 = (int)sub_00000001433FEE30(pArg1->p10->p20);
    nLocal4 = sub_0000000143449B60(pArg1, 31, nLocal6);
    void* pLocal7 = pArg1->p10->p20;
    sub_0000000143429170(pLocal7, (void*)(long long)nLocal4, nLocal1 + 1);
    void* pLocal8 = pArg1->p10->p20;
    sub_0000000143429170(pLocal8, (void*)(long long)pArg1->n1A0, nLocal1 + 2);
    void* pLocal9 = pArg1->p10->p20;
    sub_0000000143429170(pLocal9, (void*)(long long)pArg1->n1A4, nLocal1 + 3);
    sub_0000000143449B20(pArg1, nArg3, nLocal1);
    if (pArg1->n1A0 & 0xFF000000 || pArg1->n1A4 > 0 && pArg1->n1A4 & 0xFF000000)
        sub_0000000143447A40(pArg1, 0x10307);
    if (pArg1->n1A0 > pArg1->n1A4 && pArg1->n1A4 != -1)
        return sub_0000000143447A40(pArg1, 0x10309);
}
