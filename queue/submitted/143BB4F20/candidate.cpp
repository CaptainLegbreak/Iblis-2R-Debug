// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BB4DD0;
struct Object_143BB4E80;
struct Object_143BB4F20;
struct Object_143BB4F20_1;
struct Object_143BB4F20
{
    unsigned char a00[1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_143BB4F20_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void sub_0000000143BB4B80(void*, void*);   // 0x0000000143BB4B80
void sub_0000000143BB4DD0(Object_143BB4DD0*, int, unsigned char);   // 0x0000000143BB4DD0
void sub_0000000143BB4E80(Object_143BB4E80*, int, void*);   // 0x0000000143BB4E80

// 0x0000000143BB4F20
void sub_0000000143BB4F20(Object_143BB4F20_1* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    Object_143BB4F20 tLocal1;
    *(unsigned char*)((char*)&tLocal1 + 0) = 2;
    tLocal1.n01 = 2;
    tLocal1.n02 = 0;
    tLocal1.n03 = 0;
    tLocal1.a00[2] = (unsigned char)((nArg2 & 0xFF00) >> 8);
    tLocal1.a00[3] = (unsigned char)(nArg2 & 255);
    int nLocal2;
    float aLocal3[4];
    unsigned char aLocal4[4];
    if (nArg2 < 8 || nArg2 >= 0x8000)
    {
        nLocal2 = 0;
        for (; nLocal2 < nArg2; ++nLocal2)
        {
            switch (nArg3)
            {
            case 3:
            case 4:
                aLocal3[2] = ((float*)pArg5)[nLocal2 * nArg3 + 2];
                aLocal3[1] = ((float*)pArg5)[nLocal2 * nArg3 + 1];
                aLocal3[0] = ((float*)pArg5)[nLocal2 * nArg3];
                break;
            default:
                aLocal3[2] = ((float*)pArg5)[nLocal2 * nArg3];
                aLocal3[1] = aLocal3[2];
                aLocal3[0] = aLocal3[1];
            }
            sub_0000000143BB4B80(aLocal4, aLocal3);
            ((void (*)(void*, void*, int))pArg1->p00)(pArg1->p08, aLocal4, 4);
        }
        return;
    }
    nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        switch (nArg3)
        {
        case 3:
        case 4:
            aLocal3[2] = ((float*)pArg5)[nLocal2 * nArg3 + 2];
            aLocal3[1] = ((float*)pArg5)[nLocal2 * nArg3 + 1];
            aLocal3[0] = ((float*)pArg5)[nLocal2 * nArg3];
            break;
        default:
            aLocal3[2] = ((float*)pArg5)[nLocal2 * nArg3];
            aLocal3[1] = aLocal3[2];
            aLocal3[0] = aLocal3[1];
        }
        sub_0000000143BB4B80(aLocal4, aLocal3);
        ((unsigned char*)pArg4)[nLocal2 + nArg2 * 0] = aLocal4[0];
        ((unsigned char*)pArg4)[nLocal2 + nArg2] = aLocal4[1];
        ((unsigned char*)pArg4)[nLocal2 + nArg2 * 2] = aLocal4[2];
        ((unsigned char*)pArg4)[nLocal2 + nArg2 * 3] = aLocal4[3];
    }
    ((void (*)(void*, void*, int))pArg1->p00)(pArg1->p08, &tLocal1, 4);
    int nLocal5 = 0;
    for (; nLocal5 < 4; ++nLocal5)
    {
        void* pLocal6 = &((char*)pArg4)[nArg2 * nLocal5];
        nLocal2 = 0;
        while (nLocal2 < nArg2)
        {
            int nLocal7 = nLocal2;
            while (nLocal7 + 2 < nArg2)
            {
                if (((unsigned char*)pLocal6)[nLocal7] == ((unsigned char*)pLocal6)[nLocal7 + 1] && ((unsigned char*)pLocal6)[nLocal7] == ((unsigned char*)pLocal6)[nLocal7 + 2])
                {
                    break;
                }
                ++nLocal7;
            }
            if (nLocal7 + 2 >= nArg2)
            {
                nLocal7 = nArg2;
            }
            while (nLocal2 < nLocal7)
            {
                int nLocal8 = nLocal7 - nLocal2;
                if (nLocal8 > 128)
                {
                    nLocal8 = 128;
                }
                sub_0000000143BB4E80((Object_143BB4E80*)pArg1, nLocal8, &((char*)pLocal6)[nLocal2]);
                nLocal2 += nLocal8;
            }
            if (nLocal7 + 2 < nArg2)
            {
                while (nLocal7 < nArg2 && ((unsigned char*)pLocal6)[nLocal7] == ((unsigned char*)pLocal6)[nLocal2])
                {
                    ++nLocal7;
                }
                while (nLocal2 < nLocal7)
                {
                    int nLocal9 = nLocal7 - nLocal2;
                    if (nLocal9 > 127)
                    {
                        nLocal9 = 127;
                    }
                    sub_0000000143BB4DD0((Object_143BB4DD0*)pArg1, nLocal9, ((unsigned char*)pLocal6)[nLocal2]);
                    nLocal2 += nLocal9;
                }
            }
        }
    }
}
