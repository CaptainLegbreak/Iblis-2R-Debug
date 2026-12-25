// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EBC1C0;
struct Object_143EBC1C0_1;
struct Object_143EBC1C0
{
    unsigned char n00;                  // 0x00
};
struct Object_143EBC1C0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};


// 0x0000000143EBC1C0
void sub_0000000143EBC1C0(unsigned long long nArg1, Object_143EBC1C0_1* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = &((char*)pArg2)[nArg4];
    while (true)
    {
        unsigned char nLocal2 = ((Object_143EBC1C0*)nArg1)->n00;
        ++nArg1;
        char nLocal3 = (char)nLocal2;
        if (nLocal3 < 0)
        {
            nLocal3 = (char)(nLocal3 & 0xFFFFFF7F);
            if (!nLocal3)
            {
                --nArg3;
                if (!nArg3)
                {
                    break;
                }
                pArg2 = (Object_143EBC1C0_1*)pLocal1;
                pLocal1 = &((char*)pLocal1)[nArg4];
            }
            else
            {
                pArg2 = (Object_143EBC1C0_1*)(&((char*)pArg2)[(long long)nLocal3]);
            }
        }
        else
        {
            int nLocal4 = nLocal3 >> 3;
            switch (nLocal3 & 7)
            {
            case 7:
                ((unsigned char*)pArg2)[6] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[6] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[6]]];
            case 6:
                ((unsigned char*)pArg2)[5] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[5] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[5]]];
            case 5:
                ((unsigned char*)pArg2)[4] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[4] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[4]]];
            case 4:
                ((unsigned char*)pArg2)[3] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[3] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[3]]];
            case 3:
                ((unsigned char*)pArg2)[2] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[2] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[2]]];
            case 2:
                ((unsigned char*)pArg2)[1] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[1] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[1]]];
            case 1:
                ((unsigned char*)pArg2)[0] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[0] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[0]]];
            case 0:
                pArg2 = (Object_143EBC1C0_1*)(&((char*)pArg2)[nLocal3 & 7]);
                nArg1 += (long long)(nLocal3 & 7);
                while (nLocal4)
                {
                    ((unsigned char*)pArg2)[7] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[7] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[7]]];
                    ((unsigned char*)pArg2)[6] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[6] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[6]]];
                    ((unsigned char*)pArg2)[5] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[5] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[5]]];
                    ((unsigned char*)pArg2)[4] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[4] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[4]]];
                    ((unsigned char*)pArg2)[3] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[3] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[3]]];
                    ((unsigned char*)pArg2)[2] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[2] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[2]]];
                    ((unsigned char*)pArg2)[1] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[1] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[1]]];
                    ((unsigned char*)pArg2)[0] = ((unsigned char*)pArg6)[(((unsigned char*)pArg2)[0] << 8) + ((unsigned char*)pArg5)[(unsigned int)((unsigned char*)((void*)nArg1))[0]]];
                    --nLocal4;
                    pArg2 = (Object_143EBC1C0_1*)(&pArg2->n08);
                    nArg1 += 8;
                }
            }
        }
    }
}
