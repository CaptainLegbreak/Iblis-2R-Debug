// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403977E0;
struct TargetingController;
struct UNIT;
struct TargetingController
{
    char _unk0x00[0x1760];
    unsigned char n1760;                    // 0x1760
};

void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
float sub_00000001405E6020(TargetingController*, UNIT*, UNIT*, int);   // 0x00000001405E6020

// 0x00000001405EAAC0
float sub_00000001405EAAC0(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    float fLocal1 = -1.0f;
    for (int* pLocal2 = (int*)sub_00000001403963A0(&pArg1->n1760); (void*)pLocal2 != (void*)sub_00000001403977E0((Object_1403977E0*)(&pArg1->n1760)); ++pLocal2)
    {
        float fLocal3 = sub_00000001405E6020(pArg1, pArg2, pArg3, *pLocal2);
        if (fLocal3 > fLocal1)
            fLocal1 = fLocal3;
    }
    return fLocal1;
}
