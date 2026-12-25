// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416E1150;
struct Object_1416E1150_1;
struct Object_1416E1150_1
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    unsigned char n0C;                      // 0x0C
};
struct Object_1416E1150
{
    Object_1416E1150_1* p00;                // 0x00
    int* p08;                               // 0x08
    void** p10;                             // 0x10
    void** p18;                             // 0x18
    void** p20;                             // 0x20
    unsigned char* p28;                     // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    int* p48;                               // 0x48
    int* p50;                               // 0x50
};

int sub_00000001416E0C20(void*, unsigned char, void*, void*);   // 0x00000001416E0C20
bool sub_00000001416E1EE0(void*, void*, void*);   // 0x00000001416E1EE0
int sub_00000001416E2330(void*, void*, int, unsigned char, void*);   // 0x00000001416E2330

// 0x00000001416E1150
int sub_00000001416E1150(Object_1416E1150* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->p00->n00 == 2 && pArg1->p00->n0C)
    {
        int nLocal2 = *pArg1->p08;
        void* pLocal3 = *pArg1->p10;
        void* pLocal4 = *pArg1->p18;
        void* pLocal5 = *pArg1->p20;
        unsigned char nLocal6 = *pArg1->p28;
        int nLocal7 = 0;
        while (nLocal7 != 3 && nLocal7 != 1)
        {
            void* pLocal8 = *pArg1->p10;
            void* pLocal9 = pArg1->p30;
            bool bLocal10 = sub_00000001416E1EE0(pLocal9, &nLocal7, &pLocal8);
            if (*pArg1->p28)
            {
                if (bLocal10)
                {
                    void* pLocal11 = pArg1->p38;
                    sub_00000001416E0C20(pLocal11, 0, nullptr, nullptr);
                    *pArg1->p28 = 0;
                }
                else
                {
                    void* pLocal12 = pArg1->p38;
                    sub_00000001416E0C20(pLocal12, 0, &pLocal8, nullptr);
                    nLocal7 = 0;
                    ++nLocal1;
                    *pArg1->p28 = 1;
                    *pArg1->p08 = 0;
                }
            }
            else if (bLocal10)
            {
                void* pLocal13 = pArg1->p40;
                int nLocal14 = sub_00000001416E2330(pLocal13, *pArg1->p10, 32, 0, nullptr);
                int nLocal15 = *pArg1->p08;
                *pArg1->p08 = nLocal15 + nLocal14;
                void* pLocal16 = pArg1->p38;
                sub_00000001416E0C20(pLocal16, 0, nullptr, nullptr);
                *pArg1->p28 = 0;
            }
            else
            {
                ++nLocal1;
                *pArg1->p28 = 1;
                *pArg1->p08 = 0;
                nLocal7 = 0;
            }
        }
        *pArg1->p10 = pLocal3;
        *pArg1->p18 = pLocal4;
        *pArg1->p20 = pLocal5;
        *pArg1->p08 = nLocal2;
        *pArg1->p28 = nLocal6;
        if (nLocal1 > 0)
            *pArg1->p48 -= *pArg1->p50 * nLocal1;
    }
    return nLocal1;
}
