// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D4040;
struct Object_1429D4040_1;
struct Object_1429D4040_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    float* p08;                             // 0x08
    float f10;                              // 0x10
};
struct Object_1429D4040
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};

int sub_000000014299F1D0(void*, void*, void*);   // 0x000000014299F1D0
bool sub_00000001429D5EF0(int);   // 0x00000001429D5EF0

// 0x00000001429D4040
void* sub_00000001429D4040(Object_1429D4040_1* pArg1, float fArg2, Object_1429D4040* pArg3, Object_1429D4040* pArg4, float fArg5)
{
    float fLocal1 = 0.0f;
    float fLocal2 = 0.0f;
    float fLocal3 = 0.0f;
    fArg5 /= fArg2;
    Object_1429D4040* pLocal4 = pArg3;
    Object_1429D4040* pLocal5 = nullptr;
    bool bLocal6 = true;
    Object_1429D4040* pLocal7 = pArg3;
    while (pLocal7 < pArg4)
    {
        unsigned int nLocal8 = pLocal7->c00;
        Object_1429D4040* pLocal9;
        if (nLocal8 < 128)
            pLocal9 = (Object_1429D4040*)(&pLocal7->n01);
        else
            pLocal9 = (Object_1429D4040*)((long long)pLocal7 + (long long)sub_000000014299F1D0(&nLocal8, pLocal7, pArg4));
        if (nLocal8 == 0)
            break;
        if (nLocal8 < 32)
        {
            if (nLocal8 == 10)
            {
                fLocal3 = 0.0f;
                fLocal2 = fLocal3;
                fLocal1 = fLocal2;
                bLocal6 = true;
                pLocal7 = pLocal9;
                continue;
            }
            if (nLocal8 == 13)
            {
                pLocal7 = pLocal9;
                continue;
            }
        }
        float fLocal10 = (int)nLocal8 < pArg1->n00 ? pArg1->p08[(unsigned long long)nLocal8] : pArg1->f10;
        if (sub_00000001429D5EF0(nLocal8))
        {
            if (bLocal6)
            {
                fLocal1 += fLocal3;
                fLocal3 = 0.0f;
                pLocal4 = pLocal7;
            }
            fLocal3 += fLocal10;
            bLocal6 = false;
        }
        else
        {
            fLocal2 += fLocal10;
            if (bLocal6)
                pLocal4 = pLocal9;
            else
            {
                pLocal5 = pLocal4;
                fLocal1 += fLocal2 + fLocal3;
                fLocal3 = 0.0f;
                fLocal2 = fLocal3;
            }
            bLocal6 = nLocal8 != 46 && nLocal8 != 44 && nLocal8 != 59 && nLocal8 != 33 && nLocal8 != 63 && nLocal8 != 34;
        }
        if (fLocal1 + fLocal2 > fArg5)
        {
            if (fArg5 > fLocal2)
                pLocal7 = pLocal5 ? pLocal5 : pLocal4;
            break;
        }
        pLocal7 = pLocal9;
    }
    return pLocal7;
}
