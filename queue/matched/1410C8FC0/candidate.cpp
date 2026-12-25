// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C8FC0;
struct Object_1410C8FC0_1;
struct Object_1410C8FC0_2;
struct Object_1410C8FC0_3;
struct Object_1410C8FC0_4;
struct Object_1411141C0;
struct Object_1410C8FC0_4
{
    char _unk0x00[0x18];
    Object_1410C8FC0_1* p18;                // 0x18
};
struct Object_1410C8FC0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    float f38;                              // 0x38
};
struct Object_1410C8FC0_2
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                     // 0x2B0
};
struct Object_1410C8FC0_1
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                     // 0x1C0
};
struct Object_1410C8FC0
{
    Object_1410C8FC0_2* p00;                // 0x00
    void* p08;                              // 0x08
    float* p10;                             // 0x10
    bool* p18;                              // 0x18
};

void* UnitGetCenterRoom();   // 0x000000014039E720
float bcAbs(float);   // 0x000000014041B140
void* sub_00000001410EAC20(void*, void*, void*);   // 0x00000001410EAC20
float sub_00000001411141C0(float**, Object_1411141C0*);   // 0x00000001411141C0
void* sub_00000001411245C0(void*);   // 0x00000001411245C0
void* sub_0000000141128050(void*);   // 0x0000000141128050
void* sub_0000000141128750(void*);   // 0x0000000141128750
void* sub_0000000141129B60(void*, void*);   // 0x0000000141129B60

// 0x00000001410C8FC0
void sub_00000001410C8FC0(Object_1410C8FC0* pArg1, void* pArg2, void* pArg3)
{
    if (*pArg1->p18)
        return;
    void* pLocal1 = sub_0000000141128050(pArg1->p08);
    void* pLocal2 = sub_00000001411245C0(pArg1->p08);
    Object_1410C8FC0_1** pLocal3 = (Object_1410C8FC0_1**)sub_00000001410EAC20(pLocal2, pLocal1, pArg2);
    if ((void*)pLocal3 != (void*)sub_0000000141128050(pArg1->p08))
    {
        Object_1410C8FC0_1* pLocal4 = *pLocal3;
        void* pLocal5 = &pArg1->p00->n2B0;
        Object_1410C8FC0_3* pLocal6 = (Object_1410C8FC0_3*)sub_0000000141129B60(pLocal5, &pLocal4->n1C0);
        if ((void*)pLocal6 != (void*)sub_0000000141128750(&pArg1->p00->n2B0))
        {
            Object_1411141C0* pLocal7 = (Object_1411141C0*)(&pLocal6->n28);
            float fLocal8 = sub_00000001411141C0((float**)(&pArg3), pLocal7) + pLocal6->f38;
            *pArg1->p18 = pLocal4 == ((Object_1410C8FC0_4*)UnitGetCenterRoom())->p18;
            if (*pArg1->p18 || bcAbs(fLocal8) > bcAbs(*pArg1->p10))
                *pArg1->p10 = fLocal8;
        }
    }
}
