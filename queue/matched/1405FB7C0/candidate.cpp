// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405FB7C0;
struct Object_1405FB7C0_1;
struct Object_1416D2380;
struct Object_1405FB7C0_1
{
    Object_1405FB7C0* p00;                  // 0x00
    int n08;                                // 0x08
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};
struct Object_1405FB7C0
{
    void* p00;                              // 0x00
    Object_1405FB7C0* p08;                  // 0x08
};

float GetScale_14019F160();   // 0x000000014158F060
int sub_00000001416D2380(void*, Object_1416D2380*, float);   // 0x00000001416D2380

// 0x00000001405FB7C0
void sub_00000001405FB7C0(Object_1405FB7C0_1* pArg1)
{
    Object_1405FB7C0* pLocal1 = pArg1->p00;
    int nLocal2 = 0;
    while (pLocal1)
    {
        void* pLocal3;
        float fLocal4;
        int nLocal5;
        if (nLocal2 > (fLocal4 = GetScale_14019F160(), (pLocal3 = pLocal1->p00, sub_00000001416D2380(pLocal3, nullptr, fLocal4))))
            nLocal5 = nLocal2;
        else
        {
            float fLocal6 = GetScale_14019F160();
            void* pLocal7 = pLocal1->p00;
            nLocal5 = sub_00000001416D2380(pLocal7, nullptr, fLocal6);
        }
        nLocal2 = nLocal5;
        pLocal1 = pLocal1->p08;
    }
    pArg1->n0C = (short)(nLocal2 + 20);
    pArg1->n0E = (short)(pArg1->n08 * 15 + 6);
}
