// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143405630;
struct Object_143405630_1;
struct Object_143405630_2;
struct Object_143405630
{
    unsigned char n00;                  // 0x00
};
struct Object_143405630_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143405630_2
{
    unsigned short n00;                 // 0x00
};

int sub_0000000143405920(void*, void*, int, void*);   // 0x0000000143405920
int sub_0000000143406C20(int, void*);   // 0x0000000143406C20
void sub_0000000143406C60(void*, int, unsigned long long, int);   // 0x0000000143406C60
extern "C" unsigned long long strlen(const char*);

// 0x0000000143405630
int sub_0000000143405630(unsigned long long nArg1, Object_143405630_2* pArg2, int nArg3)
{
    void* pLocal2 = (void*)nArg1;
    int nLocal1 = 0;
    char nLocal3;
    while ((nLocal3 = (char)((Object_143405630*)nArg1)->n00, nLocal3))
    {
        if (nLocal3 == 92)
        {
            int nLocal4 = 0;
            if ((void*)nArg1 != pLocal2)
            {
                if (pArg2)
                {
                    sub_0000000143406C60(&((Object_143405630_1*)((short*)pArg2 + nLocal1))->n00, nArg3 - nLocal1, (unsigned long long)pLocal2, (int)(nArg1 - (long long)pLocal2));
                }
                nLocal1 += (int)(nArg1 - (long long)pLocal2);
            }
            ++nArg1;
            unsigned int nLocal5 = sub_0000000143405920((void*)sub_0000000143406C20, &nLocal4, (int)strlen((const char*)nArg1), (void*)nArg1);
            if (!nLocal4)
            {
                goto L_34058F7;
            }
            nArg1 += (long long)nLocal4;
            if (pArg2 && (nLocal5 <= 0xFFFF ? 1 : 2) <= nArg3 - nLocal1)
            {
                if (nLocal5 <= 0xFFFF)
                {
                    ((unsigned short*)pArg2)[nLocal1] = *(unsigned short*)((char*)&nLocal5 + 0);
                    ++nLocal1;
                }
                else
                {
                    ((unsigned short*)pArg2)[nLocal1] = (unsigned short)(((int)nLocal5 >> 10) + 0xD7C0);
                    ++nLocal1;
                    ((unsigned short*)pArg2)[nLocal1] = (unsigned short)(nLocal5 & 1023 | 0xDC00);
                    ++nLocal1;
                }
            }
            else
            {
                nLocal1 += nLocal5 <= 0xFFFF ? 1 : 2;
            }
            pLocal2 = (void*)nArg1;
        }
        else
        {
            ++nArg1;
        }
    }
    if ((void*)nArg1 != pLocal2)
    {
        if (pArg2)
        {
            sub_0000000143406C60(&((Object_143405630_1*)((short*)pArg2 + nLocal1))->n00, nArg3 - nLocal1, (unsigned long long)pLocal2, (int)(nArg1 - (long long)pLocal2));
        }
        nLocal1 += (int)(nArg1 - (long long)pLocal2);
    }
    if (pArg2 && nLocal1 < nArg3)
    {
        ((unsigned short*)pArg2)[nLocal1] = 0;
    }
    return nLocal1;
L_34058F7:;
    if (pArg2 && nArg3 > 0)
    {
        pArg2->n00 = 0;
    }
    return 0;
}
