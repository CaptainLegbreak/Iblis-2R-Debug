// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143806A00;
struct Object_143806A00_1;
struct Object_143806A00_1
{
    unsigned char* p00;                     // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_143806A00
{
    Object_143806A00_1* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x2C];
    unsigned char* p40;                     // 0x40
    char _unk0x48[0x14];
    unsigned int n5C;                       // 0x5C
    int n60;                                // 0x60
    char _unk0x64[0x8];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    char _unk0x74[0xC];
    unsigned char an80[1];                  // 0x80
    char _unk0x81[0x207];
    unsigned int n288;                      // 0x288
};

extern int g_0000000149AF3A70[];   // 0x0000000149AF3A70
void sub_00000001438066F0(void*);   // 0x00000001438066F0

// 0x0000000143806A00
bool sub_0000000143806A00(Object_143806A00* pArg1)
{
    bool bLocal1 = false;
    if (pArg1->n08 == 2)
    {
        while (true)
        {
            if (pArg1->n6C >= pArg1->n70)
                break;
            if (pArg1->p00->n08 == 0)
                break;
            bLocal1 = true;
            unsigned int nLocal2 = *pArg1->p00->p00;
            if (nLocal2 != pArg1->n5C && pArg1->n60 == 1)
            {
                unsigned char nLocal3 = (unsigned char)pArg1->n5C;
                pArg1->n288 = pArg1->n288 << 8 ^ g_0000000149AF3A70[(unsigned long long)(pArg1->n288 >> 24 ^ nLocal3)];
                pArg1->an80[(unsigned long long)pArg1->n5C] = 1;
                pArg1->p40[pArg1->n6C] = nLocal3;
                ++pArg1->n6C;
                pArg1->n5C = nLocal2;
            }
            else if (nLocal2 != pArg1->n5C || pArg1->n60 == 255)
            {
                if (pArg1->n5C < 256)
                    sub_00000001438066F0(pArg1);
                pArg1->n5C = nLocal2;
                pArg1->n60 = 1;
            }
            else
                ++pArg1->n60;
            ++pArg1->p00->p00;
            --pArg1->p00->n08;
            ++pArg1->p00->n0C;
            if (pArg1->p00->n0C == 0)
                ++pArg1->p00->n10;
        }
    }
    else
    {
        while (true)
        {
            if (pArg1->n6C >= pArg1->n70)
                break;
            if (pArg1->p00->n08 == 0)
                break;
            if (pArg1->n10 == 0)
                break;
            bLocal1 = true;
            unsigned int nLocal4 = *pArg1->p00->p00;
            if (nLocal4 != pArg1->n5C && pArg1->n60 == 1)
            {
                unsigned char nLocal5 = (unsigned char)pArg1->n5C;
                pArg1->n288 = pArg1->n288 << 8 ^ g_0000000149AF3A70[(unsigned long long)(pArg1->n288 >> 24 ^ nLocal5)];
                pArg1->an80[(unsigned long long)pArg1->n5C] = 1;
                pArg1->p40[pArg1->n6C] = nLocal5;
                ++pArg1->n6C;
                pArg1->n5C = nLocal4;
            }
            else if (nLocal4 != pArg1->n5C || pArg1->n60 == 255)
            {
                if (pArg1->n5C < 256)
                    sub_00000001438066F0(pArg1);
                pArg1->n5C = nLocal4;
                pArg1->n60 = 1;
            }
            else
                ++pArg1->n60;
            ++pArg1->p00->p00;
            --pArg1->p00->n08;
            ++pArg1->p00->n0C;
            if (pArg1->p00->n0C == 0)
                ++pArg1->p00->n10;
            --pArg1->n10;
        }
    }
    return bLocal1;
}
