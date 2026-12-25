// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143488010;
struct Object_143488010
{
    char _unk0x00[0x8];
    unsigned char a08[192];
    int aC8[64];
    int a1C8[64];
    int a2C8[1];
};

int sub_00000001434893A0(void*, int, int, int);   // 0x00000001434893A0
int sub_0000000145347EF0(unsigned char*, int, int*, unsigned int, char);   // 0x0000000145347EF0

// 0x0000000143488010
int sub_0000000143488010(Object_143488010* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4)
    {
        nArg4 = 1;
    }
    do
    {
        --nArg3;
        unsigned char nLocal2 = ((unsigned char*)pArg2)[nArg3];
        if ((char)nLocal2 >= 0)
        {
            if (nArg4)
            {
                do
                {
                    if (!(char)pArg1->a08[nLocal2])
                    {
                        return nArg3 + 1;
                    }
                    else
                    {
                        if (!nArg3)
                        {
                            return 0;
                        }
                    }
                    --nArg3;
                    nLocal2 = ((unsigned char*)pArg2)[nArg3];
                } while ((char)nLocal2 >= 0);
            }
            else
            {
                do
                {
                    if ((char)pArg1->a08[nLocal2])
                    {
                        return nArg3 + 1;
                    }
                    else
                    {
                        if (!nArg3)
                        {
                            return 0;
                        }
                    }
                    --nArg3;
                    nLocal2 = ((unsigned char*)pArg2)[nArg3];
                } while ((char)nLocal2 >= 0);
            }
        }
        int nLocal1 = nArg3;
        int nLocal3 = sub_0000000145347EF0((unsigned char*)pArg2, 0, &nArg3, nLocal2, -3);
        if (nLocal3 <= 0x7FF)
        {
            if (((pArg1->aC8[nLocal3 & 63] & 1 << (nLocal3 >> 6)) != 0) != nArg4)
            {
                return nLocal1 + 1;
            }
            continue;
        }
        if (nLocal3 <= 0xFFFF)
        {
            int nLocal4 = nLocal3 >> 12;
            unsigned int nLocal5 = (unsigned int)pArg1->a1C8[nLocal3 >> 6 & 63] >> nLocal4 & 0x10001;
            if (nLocal5 <= 1)
            {
                if (nLocal5 != nArg4)
                {
                    return nLocal1 + 1;
                }
            }
            else
            {
                if ((char)sub_00000001434893A0(pArg1, nLocal3, pArg1->a2C8[nLocal4], pArg1->a2C8[nLocal4 + 1]) != nArg4)
                {
                    return nLocal1 + 1;
                }
            }
            continue;
        }
        if ((char)sub_00000001434893A0(pArg1, nLocal3, pArg1->a2C8[16], pArg1->a2C8[17]) != nArg4)
        {
            return nLocal1 + 1;
        }
    } while (nArg3 > 0);
    return 0;
}
