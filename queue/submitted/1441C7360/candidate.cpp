// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C3C60;
struct Object_1441C7360;
struct Object_1441C7360_1;
struct Object_1441C7360_2;
struct Object_1441C7360_2
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char* p08;                     // 0x08
    unsigned char* p10;                     // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3];
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
};
struct Object_1441C7360_1
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
};
struct Object_1441C7360
{
    int* p00;                               // 0x00
    Object_1441C7360_1* p08;                // 0x08
};

extern int g_0000000148A23CB8;   // 0x0000000148A23CB8
extern int g_0000000148A23CBC;   // 0x0000000148A23CBC
extern int g_0000000148A23CC0;   // 0x0000000148A23CC0
extern int g_0000000148A23CC4;   // 0x0000000148A23CC4
extern int g_0000000148A23CC8;   // 0x0000000148A23CC8
extern int g_0000000148A23CCC;   // 0x0000000148A23CCC
extern int g_0000000148A23CD0;   // 0x0000000148A23CD0
extern int g_0000000148A23CD4;   // 0x0000000148A23CD4
void* sub_00000001441C3C60(Object_1441C3C60*);   // 0x00000001441C3C60
void* sub_00000001441C3CF0(void*, void*);   // 0x00000001441C3CF0
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CF3A0(void*, void*, unsigned int);   // 0x00000001441CF3A0

// 0x00000001441C7360
int sub_00000001441C7360(Object_1441C7360* pArg1, Object_1441C7360_2* pArg2)
{
    unsigned int nLocal1;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, g_0000000148A23CB8))
        return 0;
    pArg2->n00 = nLocal1;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, g_0000000148A23CBC))
        return 0;
    unsigned char* pLocal2 = (unsigned char*)sub_00000001441C3CF0((void*)(unsigned long long)nLocal1, (void*)1);
    pArg2->p08 = pLocal2;
    if (!pLocal2)
    {
        *pArg1->p00 = 8;
        return 0;
    }
    if (nLocal1 > 0 && !sub_00000001441CF3A0(pArg1->p08->p78, pArg2->p08, nLocal1))
        return 0;
    pArg2->p08[(unsigned long long)nLocal1] = 0;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, g_0000000148A23CC0))
        return 0;
    unsigned char* pLocal3 = (unsigned char*)sub_00000001441C3CF0((void*)(unsigned long long)nLocal1, (void*)1);
    pArg2->p10 = pLocal3;
    if (!pLocal3)
    {
        *pArg1->p00 = 8;
        return 0;
    }
    if (nLocal1 > 0 && !sub_00000001441CF3A0(pArg1->p08->p78, pArg2->p10, nLocal1))
        return 0;
    pArg2->p10[(unsigned long long)nLocal1] = 0;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &pArg2->n18, g_0000000148A23CC4))
        return 0;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &pArg2->n1C, g_0000000148A23CC8))
        return 0;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &pArg2->n20, g_0000000148A23CCC))
        return 0;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &pArg2->n24, g_0000000148A23CD0))
        return 0;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &pArg2->n28, g_0000000148A23CD4))
        return 0;
    void* pLocal4 = sub_00000001441C3C60((Object_1441C3C60*)(unsigned long long)pArg2->n28);
    pArg2->p30 = pLocal4;
    if (!pLocal4)
    {
        *pArg1->p00 = 8;
        return 0;
    }
    if (pArg2->n28 > 0 && !sub_00000001441CF3A0(pArg1->p08->p78, pArg2->p30, pArg2->n28))
        return 0;
    return 1;
}
