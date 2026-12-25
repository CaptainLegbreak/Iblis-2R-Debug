// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411352F0;
struct Object_1411352F0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

void sub_00000001411353A0(int, int, int, void*, void*);   // 0x00000001411353A0

// 0x00000001411352F0
void* sub_00000001411352F0(Object_1411352F0* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1;
    int nLocal2;
    sub_00000001411353A0(nArg2, nArg3, nArg4, &nLocal2, &nLocal1);
    Object_1411352F0 tLocal3;
    tLocal3.f00 = (float)nLocal2;
    tLocal3.f04 = (float)nLocal1;
    tLocal3.f08 = 0.5f;
    *pArg1 = tLocal3;
    return pArg1;
}
