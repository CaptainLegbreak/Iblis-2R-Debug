// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143483F30;
struct Object_143483F30
{
    int an00[1];                            // 0x00
    char _unk0x04[0x87C];
    int an880[1];                           // 0x880
    char _unk0x884[0x22A7C];
    int* p23300;                            // 0x23300
    int n23308;                             // 0x23308
    char _unk0x2330C[0x14];
    int n23320;                             // 0x23320
    int n23324;                             // 0x23324
};

// 0x0000000143483F30
int sub_0000000143483F30(Object_143483F30* pArg1, int nArg2)
{
    int* pLocal1 = pArg1->p23300;
    int nLocal2 = pArg1->n23308;
    int nLocal3 = pArg1->n23320;
    int nLocal4 = pArg1->n23324;
    int nLocal5;
    int nLocal6;
    if (nArg2 == nLocal2)
    {
        nLocal6 = nLocal3;
        nLocal5 = nLocal4;
    }
    else
    {
        nLocal6 = -1;
        nLocal5 = -1;
    }
    int nLocal7 = 0x110000;
    int nLocal8 = 544;
    int nLocal9 = nLocal7;
    while (nLocal9 > 0)
    {
        --nLocal8;
        int nLocal10 = pArg1->an00[nLocal8];
        if (nLocal10 == nLocal6)
        {
            nLocal9 -= 0x800;
            continue;
        }
        nLocal6 = nLocal10;
        if (nLocal10 == nLocal3)
        {
            if (nArg2 != nLocal2)
                return nLocal9;
            nLocal9 -= 0x800;
        }
        else
        {
            int nLocal11 = 64;
            while (nLocal11 > 0)
            {
                --nLocal11;
                int nLocal12 = pArg1->an880[nLocal10 + nLocal11];
                if (nLocal12 == nLocal5)
                {
                    nLocal9 -= 32;
                    continue;
                }
                nLocal5 = nLocal12;
                if (nLocal12 == nLocal4)
                {
                    if (nArg2 != nLocal2)
                        return nLocal9;
                    nLocal9 -= 32;
                }
                else
                {
                    int nLocal13 = 32;
                    while (nLocal13 > 0)
                    {
                        --nLocal13;
                        int nLocal14 = pLocal1[nLocal12 + nLocal13];
                        if (nLocal14 != nArg2)
                            return nLocal9;
                        --nLocal9;
                    }
                }
            }
        }
    }
    return 0;
}
