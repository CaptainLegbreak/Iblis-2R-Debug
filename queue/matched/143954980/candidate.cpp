// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143954980;
struct Object_143954980
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
};

void sub_0000000143954BA0(int, void*, void*, void*, void*);   // 0x0000000143954BA0
void sub_0000000143954BF0(int, int*, int*);   // 0x0000000143954BF0

// 0x0000000143954980
void* sub_0000000143954980(Object_143954980* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 0;
    pArg1->n02 = 0;
    pArg1->n03 = 0;
    pArg1->n04 = 0;
    pArg1->n05 = 0;
    pArg1->n06 = 0;
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3;
    int nLocal4;
    int nLocal5;
    sub_0000000143954BA0(0, &nLocal2, &pLocal3, &nLocal5, &nLocal4);
    if (nLocal2 > 0)
    {
        int nLocal6;
        sub_0000000143954BA0(1, &nLocal6, &pLocal3, &nLocal5, &nLocal4);
        pArg1->n00 = nLocal4 & 0x4000000 ? true : false;
        pArg1->n01 = (unsigned char)(nLocal5 & 1);
        pArg1->n02 = nLocal5 & 0x200 ? true : false;
        pArg1->n03 = nLocal5 & 0x80000 ? true : false;
        pArg1->n04 = nLocal5 & 0x100000 ? true : false;
        nLocal1 = nLocal5 & 0x8000000 ? true : false;
        pArg1->n05 = nLocal5 & 0x10000000 ? true : false;
        pArg1->n06 = nLocal5 & 0x20000000 ? true : false;
        if (!nLocal1)
        {
            pArg1->n06 = 0;
            pArg1->n05 = 0;
        }
        else
        {
            sub_0000000143954BF0(0, &nLocal6, &nLocal4);
            if ((nLocal6 & 6) != 6)
            {
                pArg1->n06 = 0;
                pArg1->n05 = 0;
            }
        }
    }
    return pArg1;
}
