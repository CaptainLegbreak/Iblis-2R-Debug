// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EBC800;
struct Object_143EBC800_1;
struct Object_143EBC800
{
    unsigned char n00;                  // 0x00
};
struct Object_143EBC800_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};


// 0x0000000143EBC800
void sub_0000000143EBC800(unsigned long long nArg1, Object_143EBC800_1* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, void* pArg8, void* pArg9)
{
    int nLocal1 = nArg5;
    void* pLocal2 = &((char*)pArg2)[nArg4];
    while (true)
    {
        unsigned char nLocal3 = ((Object_143EBC800*)nArg1)->n00;
        ++nArg1;
        char nLocal4 = (char)nLocal3;
        if (nLocal4 < 0)
        {
            nLocal4 = (char)(nLocal4 & 0xFFFFFF7F);
            if (!nLocal4)
            {
                --nArg3;
                if (!nArg3)
                {
                    break;
                }
                nArg5 = nLocal1;
                pArg2 = (Object_143EBC800_1*)pLocal2;
                pLocal2 = &((char*)pLocal2)[nArg4];
            }
            else
            {
                nArg5 += nLocal4;
                pArg2 = (Object_143EBC800_1*)(&((char*)pArg2)[(long long)nLocal4]);
            }
        }
        else
        {
            int nLocal5 = nArg6 - nArg5;
            if (nLocal5 < 0)
            {
                nLocal5 = 0;
            }
            int nLocal6 = nArg7 - nArg5;
            if (nLocal6 > nLocal4)
            {
                nLocal6 = nLocal4;
            }
            nLocal6 -= nLocal5;
            if (nLocal6 > 0)
            {
                int nLocal7 = nLocal6 >> 3;
                void* pLocal8 = (void*)nArg1;
                void* pLocal9 = pArg2;
                nArg1 += (long long)nLocal5;
                pArg2 = (Object_143EBC800_1*)(&((char*)pArg2)[nLocal5]);
                switch (nLocal6 & 7)
                {
                case 7:
                    ((unsigned char*)pArg2)[6] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[6] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[6]]];
                case 6:
                    ((unsigned char*)pArg2)[5] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[5] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[5]]];
                case 5:
                    ((unsigned char*)pArg2)[4] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[4] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[4]]];
                case 4:
                    ((unsigned char*)pArg2)[3] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[3] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[3]]];
                case 3:
                    ((unsigned char*)pArg2)[2] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[2] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[2]]];
                case 2:
                    ((unsigned char*)pArg2)[1] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[1] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[1]]];
                case 1:
                    ((unsigned char*)pArg2)[0] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[0] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[0]]];
                case 0:
                    pArg2 = (Object_143EBC800_1*)(&((char*)pArg2)[nLocal6 & 7]);
                    nArg1 += (long long)(nLocal6 & 7);
                    int nLocal10;
                    while ((nLocal10 = nLocal7, --nLocal7, nLocal10))
                    {
                        ((unsigned char*)pArg2)[7] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[7] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[7]]];
                        ((unsigned char*)pArg2)[6] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[6] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[6]]];
                        ((unsigned char*)pArg2)[5] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[5] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[5]]];
                        ((unsigned char*)pArg2)[4] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[4] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[4]]];
                        ((unsigned char*)pArg2)[3] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[3] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[3]]];
                        ((unsigned char*)pArg2)[2] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[2] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[2]]];
                        ((unsigned char*)pArg2)[1] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[1] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[1]]];
                        ((unsigned char*)pArg2)[0] = ((unsigned char*)pArg9)[(((unsigned char*)pArg2)[0] << 8) + ((unsigned char*)pArg8)[(unsigned int)((unsigned char*)((void*)nArg1))[0]]];
                        pArg2 = (Object_143EBC800_1*)(&pArg2->n08);
                        nArg1 += 8;
                    }
                }
                nArg5 += nLocal4;
                nArg1 = (unsigned long long)(&((char*)pLocal8)[(long long)nLocal4]);
                pArg2 = (Object_143EBC800_1*)(&((char*)pLocal9)[(long long)nLocal4]);
            }
            else
            {
                nArg5 += nLocal4;
                nArg1 += (long long)nLocal4;
                pArg2 = (Object_143EBC800_1*)(&((char*)pArg2)[(long long)nLocal4]);
            }
        }
    }
}
