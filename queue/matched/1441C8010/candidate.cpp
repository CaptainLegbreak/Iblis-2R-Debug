// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441CA680;
struct Object_1441CFDD0;
struct Object_1441CFDD0_1;
struct Object_1441D0030;
struct Object_1441D0030_1;
struct Object_1441C8010;
struct Object_1441C8010_1;
struct Object_1441C8010_2;
struct Object_1441C8010
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
    char _unk0x80[0x148];
    unsigned int n1C8;                  // 0x1C8
    unsigned int n1CC;                  // 0x1CC
    char _unk0x1D0[0x8];
    int n1D8;                           // 0x1D8
    char _unk0x1DC[0x14];
    unsigned int n1F0;                  // 0x1F0
    int n1F4;                           // 0x1F4
    char _unk0x1F8[0x8];
    int n200;                           // 0x200
    char _unk0x204[0x4];
    int n208;                           // 0x208
    char _unk0x20C[0x34C];
    unsigned int n558;                  // 0x558
    unsigned int n55C;                  // 0x55C
    int n560;                           // 0x560
    int n564;                           // 0x564
    int n568;                           // 0x568
    int n56C;                           // 0x56C
    void* p570;                         // 0x570
    char _unk0x578[0xA10];
    int nF88;                           // 0xF88
    char _unk0xF8C[0x38];
    unsigned char aFC4[2];
    unsigned char nFC6;                 // 0xFC6
};
struct Object_1441C8010_1
{
    Object_1441C8010_2* p00;            // 0x00
    Object_1441C8010* p08;              // 0x08
};
struct Object_1441C8010_2
{
    int n00;                            // 0x00
};

void sub_00000001441CA680(Object_1441CA680*, int);   // 0x00000001441CA680
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CFDD0(void*, Object_1441CFDD0_1*, void*, Object_1441CFDD0*);   // 0x00000001441CFDD0
int sub_00000001441D0030(void*, Object_1441D0030_1*, void*, Object_1441D0030*);   // 0x00000001441D0030
unsigned char sub_00000001441D1080(unsigned long long, int);   // 0x00000001441D1080

// 0x00000001441C8010
int sub_00000001441C8010(Object_1441C8010_1* pArg1)
{
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    int nLocal3 = 0;
    unsigned char aLocal4[16];
    aLocal4[0] = pArg1->p08->aFC4[0];
    aLocal4[1] = pArg1->p08->aFC4[1];
    unsigned int nLocal5 = 2;
    if (aLocal4[1] & 2)
    {
        nLocal3 = 1;
    }
    unsigned int nLocal6 = 0;
    unsigned int nLocal7;
    for (; nLocal6 < 2; ++nLocal6)
    {
        if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal7, 8))
        {
            return 0;
        }
        if (nLocal7 == 255)
        {
            pArg1->p08->nFC6 = *(unsigned char*)((char*)&nLocal7 + 0);
            pArg1->p08->nF88 = 1;
            sub_00000001441CA680((Object_1441CA680*)pArg1, 1);
            pArg1->p00->n00 = 2;
            return 1;
        }
        aLocal4[nLocal5] = *(unsigned char*)((char*)&nLocal7 + 0);
        ++nLocal5;
    }
    nLocal7 = aLocal4[2] >> 4;
    switch (nLocal7)
    {
    case 0:
    {
        nLocal3 = 1;
        break;
    }
    case 1:
        pArg1->p08->n558 = 192;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        pArg1->p08->n558 = 576 << nLocal7 - 2;
        break;
    case 6:
    case 7:
    {
        nLocal1 = nLocal7;
        break;
    }
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        pArg1->p08->n558 = 256 << nLocal7 - 8;
    }
    nLocal7 = aLocal4[2] & 15;
    switch (nLocal7)
    {
    case 0:
    {
        if (pArg1->p08->n1D8)
        {
            pArg1->p08->n55C = pArg1->p08->n200;
        }
        else
        {
            nLocal3 = 1;
        }
        break;
    }
    case 1:
        pArg1->p08->n55C = 0x15888;
        break;
    case 2:
        pArg1->p08->n55C = 0x2B110;
        break;
    case 3:
        pArg1->p08->n55C = 0x2EE00;
        break;
    case 4:
        pArg1->p08->n55C = 0x1F40;
        break;
    case 5:
        pArg1->p08->n55C = 0x3E80;
        break;
    case 6:
        pArg1->p08->n55C = 0x5622;
        break;
    case 7:
        pArg1->p08->n55C = 0x5DC0;
        break;
    case 8:
        pArg1->p08->n55C = 0x7D00;
        break;
    case 9:
        pArg1->p08->n55C = 0xAC44;
        break;
    case 10:
        pArg1->p08->n55C = 0xBB80;
        break;
    case 11:
        pArg1->p08->n55C = 0x17700;
        break;
    case 12:
    case 13:
    case 14:
    {
        nLocal2 = nLocal7;
        break;
    }
    case 15:
        sub_00000001441CA680((Object_1441CA680*)pArg1, 1);
        pArg1->p00->n00 = 2;
        return 1;
    }
    nLocal7 = aLocal4[3] >> 4;
    if (nLocal7 & 8)
    {
        pArg1->p08->n560 = 2;
        switch (nLocal7 & 7)
        {
        case 0:
            pArg1->p08->n564 = 1;
            break;
        case 1:
            pArg1->p08->n564 = 2;
            break;
        case 2:
            pArg1->p08->n564 = 3;
            break;
        default:
        {
            nLocal3 = 1;
        }
        }
    }
    else
    {
        pArg1->p08->n560 = nLocal7 + 1;
        pArg1->p08->n564 = 0;
    }
    nLocal7 = (unsigned int)(aLocal4[3] & 14) >> 1;
    switch (nLocal7)
    {
    case 0:
    {
        if (pArg1->p08->n1D8)
        {
            pArg1->p08->n568 = pArg1->p08->n208;
        }
        else
        {
            nLocal3 = 1;
        }
        break;
    }
    case 1:
        pArg1->p08->n568 = 8;
        break;
    case 2:
        pArg1->p08->n568 = 12;
        break;
    case 4:
        pArg1->p08->n568 = 16;
        break;
    case 5:
        pArg1->p08->n568 = 20;
        break;
    case 6:
        pArg1->p08->n568 = 24;
        break;
    case 3:
    case 7:
    {
        nLocal3 = 1;
    }
    }
    if (aLocal4[3] & 1)
    {
        nLocal3 = 1;
    }
    if (aLocal4[1] & 1 || (pArg1->p08->n1D8 && pArg1->p08->n1F0 != pArg1->p08->n1F4))
    {
        void* pLocal8;
        if (!sub_00000001441D0030(pArg1->p08->p78, (Object_1441D0030_1*)(&pLocal8), aLocal4, (Object_1441D0030*)(&nLocal5)))
        {
            return 0;
        }
        if (pLocal8 == (void*)-1)
        {
            pArg1->p08->nFC6 = aLocal4[nLocal5 - 1];
            pArg1->p08->nF88 = 1;
            sub_00000001441CA680((Object_1441CA680*)pArg1, 1);
            pArg1->p00->n00 = 2;
            return 1;
        }
        pArg1->p08->n56C = 1;
        pArg1->p08->p570 = pLocal8;
    }
    else
    {
        if (!sub_00000001441CFDD0(pArg1->p08->p78, (Object_1441CFDD0_1*)(&nLocal7), aLocal4, (Object_1441CFDD0*)(&nLocal5)))
        {
            return 0;
        }
        if (nLocal7 == -1)
        {
            pArg1->p08->nFC6 = aLocal4[nLocal5 - 1];
            pArg1->p08->nF88 = 1;
            sub_00000001441CA680((Object_1441CA680*)pArg1, 1);
            pArg1->p00->n00 = 2;
            return 1;
        }
        pArg1->p08->n56C = 0;
        *(int*)((char*)pArg1->p08 + 1392) = nLocal7;
    }
    if (nLocal1)
    {
        if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal7, 8))
        {
            return 0;
        }
        aLocal4[nLocal5] = *(unsigned char*)((char*)&nLocal7 + 0);
        ++nLocal5;
        if (nLocal1 == 7)
        {
            int nLocal9;
            if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal9, 8))
            {
                return 0;
            }
            aLocal4[nLocal5] = *(unsigned char*)((char*)&nLocal9 + 0);
            ++nLocal5;
            nLocal7 = nLocal7 << 8 | nLocal9;
        }
        pArg1->p08->n558 = nLocal7 + 1;
    }
    if (nLocal2)
    {
        if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal7, 8))
        {
            return 0;
        }
        aLocal4[nLocal5] = *(unsigned char*)((char*)&nLocal7 + 0);
        ++nLocal5;
        if (nLocal2 != 12)
        {
            int nLocal10;
            if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal10, 8))
            {
                return 0;
            }
            aLocal4[nLocal5] = *(unsigned char*)((char*)&nLocal10 + 0);
            ++nLocal5;
            nLocal7 = nLocal7 << 8 | nLocal10;
        }
        if (nLocal2 == 12)
        {
            pArg1->p08->n55C = nLocal7 * 1000;
        }
        else
        {
            if (nLocal2 == 13)
            {
                pArg1->p08->n55C = nLocal7;
            }
            else
            {
                pArg1->p08->n55C = nLocal7 * 10;
            }
        }
    }
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal7, 8))
    {
        return 0;
    }
    unsigned char nLocal11 = *(unsigned char*)((char*)&nLocal7 + 0);
    if (sub_00000001441D1080((unsigned long long)aLocal4, nLocal5) != nLocal11)
    {
        sub_00000001441CA680((Object_1441CA680*)pArg1, 1);
        pArg1->p00->n00 = 2;
        return 1;
    }
    pArg1->p08->n1CC = 0;
    if (!pArg1->p08->n56C)
    {
        nLocal7 = *(int*)((char*)pArg1->p08 + 1392);
        pArg1->p08->n56C = 1;
        if (pArg1->p08->n1C8)
        {
            pArg1->p08->p570 = (void*)((unsigned long long)pArg1->p08->n1C8 * (unsigned long long)nLocal7);
        }
        else
        {
            if (pArg1->p08->n1D8)
            {
                if (pArg1->p08->n1F0 == pArg1->p08->n1F4)
                {
                    pArg1->p08->p570 = (void*)((unsigned long long)pArg1->p08->n1F0 * (unsigned long long)nLocal7);
                    pArg1->p08->n1CC = pArg1->p08->n1F4;
                }
                else
                {
                    nLocal3 = 1;
                }
            }
            else
            {
                if (!nLocal7)
                {
                    pArg1->p08->p570 = 0;
                    pArg1->p08->n1CC = pArg1->p08->n558;
                }
                else
                {
                    pArg1->p08->p570 = (void*)((unsigned long long)pArg1->p08->n558 * (unsigned long long)nLocal7);
                }
            }
        }
    }
    if (nLocal3)
    {
        sub_00000001441CA680((Object_1441CA680*)pArg1, 3);
        pArg1->p00->n00 = 2;
        return 1;
    }
    return 1;
}
