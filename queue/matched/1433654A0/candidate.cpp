// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433654A0;
struct Object_1433654A0_1;
struct Object_1433654A0_2;
struct Object_1433654A0_3;
struct Object_1433654A0_4;
struct Object_1433654A0_5;
struct Object_1433654A0_6;
struct Object_1433654A0_7;
struct Object_1433654A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1433654A0_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    void* p18;                          // 0x18
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
    E8 n28;                             // 0x28
    char _unk0x29[0x7];
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
};
struct Object_1433654A0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned int n18;                   // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_1433654A0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1433654A0_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1433654A0_5
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1433654A0_6
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
};
struct Object_1433654A0_7
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

namespace pm_dx12 {
int GetRaytracingGeometryFlags(int);   // 0x0000000143365360
}

extern int g_00000001481A4510[];   // 0x00000001481A4510

// 0x00000001433654A0
void sub_00000001433654A0(Object_1433654A0_2* pArg1, Object_1433654A0* pArg2)
{
    switch (pArg2->n00)
    {
    case 0:
    {
        Object_1433654A0_1* pLocal1 = (Object_1433654A0_1*)(&pArg2->n08);
        Object_1433654A0_5* pLocal2 = (Object_1433654A0_5*)pLocal1->p00;
        Object_1433654A0_4* pLocal3 = (Object_1433654A0_4*)pLocal1->p18;
        Object_1433654A0_3* pLocal4 = (Object_1433654A0_3*)pLocal1->p30;
        pArg1->n00 = 0;
        pArg1->n04 = pm_dx12::GetRaytracingGeometryFlags(pArg2->n04);
        pArg1->p08 = pLocal4 ? (char*)pLocal4->p18 + pLocal1->n38 : 0;
        pArg1->n10 = pLocal1->n24 > 0 ? (pLocal1->n28 == E8() ? 57 : 42) : 0;
        pArg1->n14 = g_00000001481A4510[pLocal1->n14];
        pArg1->n18 = pLocal1->n24;
        pArg1->n1C = pLocal1->n0C;
        pArg1->p20 = pLocal3 ? (char*)pLocal3->p18 + pLocal1->n20 : 0;
        pArg1->p28 = pLocal2 ? (char*)pLocal2->p18 + pLocal1->n08 : 0;
        pArg1->p30 = (void*)(unsigned long long)pLocal1->n10;
        break;
    }
    case 1:
    {
        Object_1433654A0_6* pLocal5 = (Object_1433654A0_6*)(&pArg2->n08);
        Object_1433654A0_7* pLocal6 = (Object_1433654A0_7*)pLocal5->p00;
        pArg1->n00 = 1;
        pArg1->n04 = pm_dx12::GetRaytracingGeometryFlags(pArg2->n04);
        pArg1->p08 = (void*)(unsigned long long)pLocal5->n0C;
        *(long long*)((char*)pArg1 + 24) = (unsigned long long)pLocal5->n10;
        *(long long*)((char*)pArg1 + 16) = (long long)((char*)pLocal6->p18 + pLocal5->n08);
    }
    }
}
