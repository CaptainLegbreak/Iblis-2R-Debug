// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B5F030;
struct Object_140B5F030_1;
struct Object_140B5F030_2;
struct Object_140B5F030_3;
struct Object_140B5F030_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140B5F030_3* p10;                // 0x10
};
struct Object_140B5F030_2
{
    char _unk0x00[0x1E0];
    int n1E0;                               // 0x1E0
    unsigned char n1E4;                     // 0x1E4
    char _unk0x1E5[0xB];
    Object_140B5F030_3* p1F0;               // 0x1F0
};
struct Object_140B5F030_1
{
    int n00;                                // 0x00
    char _unk0x04[0x38];
    int n3C;                                // 0x3C
};
struct Object_140B5F030
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    Object_140B5F030_1* p08;                // 0x08
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_0000000140B60B70(void*);   // 0x0000000140B60B70
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B5F030
void sub_0000000140B5F030(Object_140B5F030_2* pArg1, Object_140B5F030* pArg2, int nArg3)
{
    Object_140B5F030* pLocal1 = pArg2;
    if (nArg3 != -1)
    {
        pLocal1->n04 = nArg3;
        return;
    }
    int nLocal2 = pLocal1->p08->n00;
    int nLocal3 = pLocal1->p08->n3C;
    int nLocal4 = 0;
    switch (pArg1->n1E0)
    {
    case 3:
        nLocal4 = 52;
        break;
    case 4:
        nLocal4 = 108;
        break;
    case 7:
        nLocal4 = 167;
        break;
    case 8:
        nLocal4 = 205;
        break;
    case 10:
        nLocal4 = 257;
        break;
    case 13:
        nLocal4 = 301;
        break;
    case 17:
        nLocal4 = 413;
        break;
    case 18:
        nLocal4 = 481;
        break;
    case 22:
        nLocal4 = 753;
        break;
    case 24:
        nLocal4 = 664;
        break;
    case 25:
        nLocal4 = 704;
        break;
    case 28:
        nLocal4 = 836;
        break;
    case 33:
        nLocal4 = 1002;
        break;
    case 34:
        nLocal4 = 0x422;
        break;
    case 35:
        nLocal4 = 0x41C;
    }
    if (nLocal4 != 0 && nLocal2 > nLocal4 && nLocal2 < nLocal4 + 16)
    {
        Object_140B5F030_3* pLocal5 = pArg1->p1F0;
        while (pLocal5)
        {
            if (pLocal5->n00 == nLocal2)
                break;
            pLocal5 = pLocal5->p10;
        }
        if (!pLocal5)
        {
            pLocal5 = (Object_140B5F030_3*)sub_0000000140B60B70(sub_0000000141A00380());
            pLocal5->n00 = nLocal2;
            pLocal5->n04 = nLocal3;
            pLocal5->n08 = sub_0000000140491100(&pArg1->n1E4, nLocal3);
            pLocal5->p10 = pArg1->p1F0;
            pArg1->p1F0 = pLocal5;
        }
        ++pLocal5->n08;
        pLocal5->n08 %= pLocal5->n04;
        pLocal1->n04 = pLocal5->n08;
    }
}
