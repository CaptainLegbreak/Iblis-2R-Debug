// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141441BB0;
struct Object_14144F1C0;
struct Object_141441BB0
{
    char _unk0x00[0x54];
    float f54;                              // 0x54
    float f58;                              // 0x58
    char _unk0x5C[0x458];
    int n4B4;                               // 0x4B4
    int n4B8;                               // 0x4B8
    char _unk0x4BC[0x4];
    int n4C0;                               // 0x4C0
    char _unk0x4C4[0x4];
    int n4C8;                               // 0x4C8
    int n4CC;                               // 0x4CC
    int n4D0;                               // 0x4D0
    int n4D4;                               // 0x4D4
};

void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_000000014052DBB0(void*, void*);   // 0x000000014052DBB0
float sub_00000001405352B0(void*);   // 0x00000001405352B0
void* sub_000000014105EA50(void*, int);   // 0x000000014105EA50
int sub_00000001413AD830(void*);   // 0x00000001413AD830
void* sub_000000014144F0D0(void*);   // 0x000000014144F0D0
bool sub_000000014144F1C0(Object_14144F1C0*);   // 0x000000014144F1C0
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0

// 0x0000000141441BB0
bool sub_0000000141441BB0(Object_141441BB0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (pArg1->n4B4 == -1)
        return false;
    Object_14144F1C0* pLocal1 = (Object_14144F1C0*)sub_000000014105EA50(pArg3, nArg4);
    void* pLocal2;
    sub_00000001419EA9C0(&pLocal2);
    void* pLocal3;
    int nLocal4;
    float fLocal5 = sub_00000001405352B0(sub_000000014052DBB0(&nLocal4, sub_00000001404ED0E0(&pLocal3, &pLocal2, sub_000000014144F0D0(pArg2))));
    int nLocal6 = sub_00000001413AD830(pArg2);
    bool bLocal7 = nLocal6 == pArg1->n4C8 || nLocal6 == pArg1->n4CC;
    bool bLocal8 = pLocal1 && sub_000000014144F1C0(pLocal1);
    bool bLocal9 = pArg1->n4B8 != -1 && nLocal6 == pArg1->n4B8 || pArg1->n4C0 != -1 && nLocal6 == pArg1->n4C0;
    bool bLocal10 = bLocal9 && fLocal5 >= pArg1->f58;
    bool bLocal11 = pArg1->n4D0 != -1 && nLocal6 == pArg1->n4D0 || pArg1->n4D4 != -1 && nLocal6 == pArg1->n4D4;
    bool bLocal12 = bLocal11 && pArg1->f54 >= fLocal5;
    return bLocal7 || bLocal8 || bLocal10 || bLocal12;
}
