// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441DF1F0;
struct Object_1441DF1F0_1;
struct Object_1441DF1F0_2;
struct Object_1441DF1F0_3;
struct Object_1441DF1F0_4;
struct Object_1441DF1F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_1441DF1F0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned char n04;                  // 0x04
};
struct Object_1441DF1F0_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_1441DF1F0_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1441DF1F0_4
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001441DF1F0
void sub_00000001441DF1F0(void* pArg1, void* pArg2, unsigned int nArg3, unsigned int nArg4, int nArg5)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    unsigned int nLocal3;
    if (nArg3 == 2 && nArg5 == 2)
    {
        Object_1441DF1F0_1* pLocal2 = (Object_1441DF1F0_1*)(nLocal1 + 2);
        memcpy((void*)nLocal1, (const void*)((long long*)pArg2)[0], (unsigned long long)nArg4 << 2);
        nLocal3 = 0;
        for (; nLocal3 < nArg4; ++nLocal3, pLocal2 = (Object_1441DF1F0_1*)(&pLocal2->n04))
        {
            pLocal2->n00 = ((Object_1441DF1F0_2*)((void*)((long long*)pArg2)[1]))[nLocal3].n00;
        }
        return;
    }
    if (nArg3 == 1 && nArg5 == 2)
    {
        Object_1441DF1F0_3* pLocal4 = (Object_1441DF1F0_3*)nLocal1;
        nLocal3 = 0;
        for (; nLocal3 < nArg4; ++nLocal3)
        {
            pLocal4->n00 = ((Object_1441DF1F0_4*)((void*)((long long*)pArg2)[0]))[nLocal3].n00;
            pLocal4 = (Object_1441DF1F0_3*)(&pLocal4->n02);
        }
        return;
    }
    int nLocal5;
    unsigned int nLocal6;
    if (nArg5 == 2)
    {
        if (nArg3 == 2)
        {
            nLocal3 = 0;
            for (; nLocal3 < nArg4; ++nLocal3)
            {
                nLocal5 = ((int*)((void*)((long long*)pArg2)[0]))[nLocal3];
                ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                ++nLocal1;
                nLocal5 >>= 8;
                ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                ++nLocal1;
                nLocal5 = ((int*)((void*)((long long*)pArg2)[1]))[nLocal3];
                ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                ++nLocal1;
                nLocal5 >>= 8;
                ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                ++nLocal1;
            }
        }
        else
        {
            if (nArg3 == 1)
            {
                nLocal3 = 0;
                for (; nLocal3 < nArg4; ++nLocal3)
                {
                    nLocal5 = ((int*)((void*)((long long*)pArg2)[0]))[nLocal3];
                    ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                    ++nLocal1;
                    nLocal5 >>= 8;
                    ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                    ++nLocal1;
                }
            }
            else
            {
                nLocal3 = 0;
                for (; nLocal3 < nArg4; ++nLocal3)
                {
                    nLocal6 = 0;
                    for (; nLocal6 < nArg3; ++nLocal6)
                    {
                        nLocal5 = ((int*)((void*)((long long*)pArg2)[nLocal6]))[nLocal3];
                        ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                        ++nLocal1;
                        nLocal5 >>= 8;
                        ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                        ++nLocal1;
                    }
                }
            }
        }
        return;
    }
    if (nArg5 == 3)
    {
        if (nArg3 == 2)
        {
            nLocal3 = 0;
            for (; nLocal3 < nArg4; ++nLocal3)
            {
                nLocal5 = ((int*)((void*)((long long*)pArg2)[0]))[nLocal3];
                ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                ++nLocal1;
                nLocal5 >>= 8;
                ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                ++nLocal1;
                nLocal5 >>= 8;
                ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                ++nLocal1;
                nLocal5 = ((int*)((void*)((long long*)pArg2)[1]))[nLocal3];
                ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                ++nLocal1;
                nLocal5 >>= 8;
                ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                ++nLocal1;
                nLocal5 >>= 8;
                ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                ++nLocal1;
            }
        }
        else
        {
            if (nArg3 == 1)
            {
                nLocal3 = 0;
                for (; nLocal3 < nArg4; ++nLocal3)
                {
                    nLocal5 = ((int*)((void*)((long long*)pArg2)[0]))[nLocal3];
                    ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                    ++nLocal1;
                    nLocal5 >>= 8;
                    ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                    ++nLocal1;
                    nLocal5 >>= 8;
                    ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                    ++nLocal1;
                }
            }
            else
            {
                nLocal3 = 0;
                for (; nLocal3 < nArg4; ++nLocal3)
                {
                    nLocal6 = 0;
                    for (; nLocal6 < nArg3; ++nLocal6)
                    {
                        nLocal5 = ((int*)((void*)((long long*)pArg2)[nLocal6]))[nLocal3];
                        ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                        ++nLocal1;
                        nLocal5 >>= 8;
                        ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                        ++nLocal1;
                        nLocal5 >>= 8;
                        ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                        ++nLocal1;
                    }
                }
            }
        }
        return;
    }
    if (nArg5 == 1)
    {
        if (nArg3 == 2)
        {
            nLocal3 = 0;
            for (; nLocal3 < nArg4; ++nLocal3)
            {
                nLocal5 = ((int*)((void*)((long long*)pArg2)[0]))[nLocal3];
                ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                ++nLocal1;
                nLocal5 = ((int*)((void*)((long long*)pArg2)[1]))[nLocal3];
                ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                ++nLocal1;
            }
        }
        else
        {
            if (nArg3 == 1)
            {
                nLocal3 = 0;
                for (; nLocal3 < nArg4; ++nLocal3)
                {
                    nLocal5 = ((int*)((void*)((long long*)pArg2)[0]))[nLocal3];
                    ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                    ++nLocal1;
                }
            }
            else
            {
                nLocal3 = 0;
                for (; nLocal3 < nArg4; ++nLocal3)
                {
                    nLocal6 = 0;
                    for (; nLocal6 < nArg3; ++nLocal6)
                    {
                        nLocal5 = ((int*)((void*)((long long*)pArg2)[nLocal6]))[nLocal3];
                        ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
                        ++nLocal1;
                    }
                }
            }
        }
        return;
    }
    nLocal3 = 0;
    for (; nLocal3 < nArg4; ++nLocal3)
    {
        nLocal6 = 0;
        for (; nLocal6 < nArg3; ++nLocal6)
        {
            nLocal5 = ((int*)((void*)((long long*)pArg2)[nLocal6]))[nLocal3];
            ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
            ++nLocal1;
            nLocal5 >>= 8;
            ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
            ++nLocal1;
            nLocal5 >>= 8;
            ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
            ++nLocal1;
            nLocal5 >>= 8;
            ((Object_1441DF1F0*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
            ++nLocal1;
        }
    }
}
