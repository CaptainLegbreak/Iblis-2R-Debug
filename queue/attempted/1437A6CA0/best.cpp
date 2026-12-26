// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A6CA0;
struct Object_1437A6CA0_1;
struct Object_1437A6CA0_2;
struct Object_1437A6CA0
{
    char _unk0x00[0x2];
};
struct Object_1437A6CA0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1437A6CA0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};


// 0x00000001437A6CA0
void* sub_00000001437A6CA0(Object_1437A6CA0_2* pArg1, unsigned long long nArg2, unsigned long long nArg3)
{
    unsigned int nLocal1 = *(int*)&nArg3;
    Object_1437A6CA0_1* pLocal6;
    if ((unsigned long long)nLocal1 == nArg3)
    {
        int nLocal5;
        if (nLocal1 < 100)
        {
            int nLocal3;
            if (nLocal1 < 10)
            {
                int nLocal2;
                if (nArg2 > 0)
                {
                    ((unsigned char*)pArg1)[0] = (unsigned char)((char)(*(unsigned char*)((char*)&nLocal1 + 0)) + 48);
                    nLocal2 = 1;
                }
                else
                {
                    nLocal2 = 1;
                }
                nLocal3 = nLocal2;
            }
            else
            {
                int nLocal4;
                if (nArg2 > 1)
                {
                    *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[nLocal1];
                    nLocal4 = 2;
                }
                else
                {
                    nLocal4 = 2;
                }
                nLocal3 = nLocal4;
            }
            nLocal5 = nLocal3;
        }
        else
        {
            int nLocal14;
            if (nLocal1 < 0xF4240)
            {
                int nLocal10;
                if (nLocal1 < 0x2710)
                {
                    int nLocal8;
                    if (nLocal1 < 1000)
                    {
                        int nLocal7;
                        if (nArg2 > 2)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)429496730;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = pLocal6;
                            pLocal6 = pLocal6;
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            ((unsigned char*)pArg1)[2] = (unsigned char)((char)(unsigned char)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 10 >> 32) + 48);
                            nLocal7 = 3;
                        }
                        else
                        {
                            nLocal7 = 3;
                        }
                        nLocal8 = nLocal7;
                    }
                    else
                    {
                        int nLocal9;
                        if (nArg2 > 3)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)42949673;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = pLocal6;
                            pLocal6 = pLocal6;
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            nLocal9 = 4;
                        }
                        else
                        {
                            nLocal9 = 4;
                        }
                        nLocal8 = nLocal9;
                    }
                    nLocal10 = nLocal8;
                }
                else
                {
                    int nLocal12;
                    if (nLocal1 < 0x186A0)
                    {
                        int nLocal11;
                        if (nArg2 > 4)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)4294968;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = pLocal6;
                            pLocal6 = pLocal6;
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            ((unsigned char*)pArg1)[4] = (unsigned char)((char)(unsigned char)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 10 >> 32) + 48);
                            nLocal11 = 5;
                        }
                        else
                        {
                            nLocal11 = 5;
                        }
                        nLocal12 = nLocal11;
                    }
                    else
                    {
                        int nLocal13;
                        if (nArg2 > 5)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)429497;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = pLocal6;
                            pLocal6 = pLocal6;
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 4) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            nLocal13 = 6;
                        }
                        else
                        {
                            nLocal13 = 6;
                        }
                        nLocal12 = nLocal13;
                    }
                    nLocal10 = nLocal12;
                }
                nLocal14 = nLocal10;
            }
            else
            {
                int nLocal18;
                if (nLocal1 < 0x5F5E100)
                {
                    int nLocal16;
                    if (nLocal1 < 0x989680)
                    {
                        int nLocal15;
                        if (nArg2 > 6)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)0xA7C5AC48ULL;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)pLocal6 >> 16);
                            pLocal6 = pLocal6;
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 4) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            ((unsigned char*)pArg1)[6] = (unsigned char)((char)(unsigned char)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 10 >> 32) + 48);
                            nLocal15 = 7;
                        }
                        else
                        {
                            nLocal15 = 7;
                        }
                        nLocal16 = nLocal15;
                    }
                    else
                    {
                        int nLocal17;
                        if (nArg2 > 7)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)0x8637BD07ULL;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)pLocal6 >> 19);
                            pLocal6 = (Object_1437A6CA0_1*)(&pLocal6->n04);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 4) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 6) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            nLocal17 = 8;
                        }
                        else
                        {
                            nLocal17 = 8;
                        }
                        nLocal16 = nLocal17;
                    }
                    nLocal18 = nLocal16;
                }
                else
                {
                    int nLocal20;
                    if (nLocal1 < 0x3B9ACA00)
                    {
                        int nLocal19;
                        if (nArg2 > 8)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)0xD6BF94D7ULL;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)pLocal6 >> 23);
                            pLocal6 = (Object_1437A6CA0_1*)(&pLocal6->n04);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 4) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 6) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            ((unsigned char*)pArg1)[8] = (unsigned char)((char)(unsigned char)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 10 >> 32) + 48);
                            nLocal19 = 9;
                        }
                        else
                        {
                            nLocal19 = 9;
                        }
                        nLocal20 = nLocal19;
                    }
                    else
                    {
                        int nLocal21;
                        if (nArg2 > 9)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)0xABCC7712ULL;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)pLocal6 >> 26);
                            pLocal6 = (Object_1437A6CA0_1*)(&pLocal6->n04);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 4) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 6) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 8) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            nLocal21 = 10;
                        }
                        else
                        {
                            nLocal21 = 10;
                        }
                        nLocal20 = nLocal21;
                    }
                    nLocal18 = nLocal20;
                }
                nLocal14 = nLocal18;
            }
            nLocal5 = nLocal14;
        }
        return (void*)(long long)nLocal5;
    }
    unsigned long long nLocal22 = nArg3 / 0x5F5E100;
    unsigned long long nLocal42;
    if ((unsigned long long)(unsigned int)(*(int*)((char*)&nLocal22 + 0)) == nLocal22)
    {
        nLocal1 = *(int*)((char*)&nLocal22 + 0);
        int nLocal26;
        if (nLocal1 < 100)
        {
            int nLocal24;
            if (nLocal1 < 10)
            {
                int nLocal23;
                if (nArg2 > 0)
                {
                    ((unsigned char*)pArg1)[0] = (unsigned char)((char)(*(unsigned char*)((char*)&nLocal1 + 0)) + 48);
                    nLocal23 = 1;
                }
                else
                {
                    nLocal23 = 1;
                }
                nLocal24 = nLocal23;
            }
            else
            {
                int nLocal25;
                if (nArg2 > 1)
                {
                    *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[nLocal1];
                    nLocal25 = 2;
                }
                else
                {
                    nLocal25 = 2;
                }
                nLocal24 = nLocal25;
            }
            nLocal26 = nLocal24;
        }
        else
        {
            int nLocal34;
            if (nLocal1 < 0xF4240)
            {
                int nLocal30;
                if (nLocal1 < 0x2710)
                {
                    int nLocal28;
                    if (nLocal1 < 1000)
                    {
                        int nLocal27;
                        if (nArg2 > 2)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)429496730;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = pLocal6;
                            pLocal6 = pLocal6;
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            ((unsigned char*)pArg1)[2] = (unsigned char)((char)(unsigned char)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 10 >> 32) + 48);
                            nLocal27 = 3;
                        }
                        else
                        {
                            nLocal27 = 3;
                        }
                        nLocal28 = nLocal27;
                    }
                    else
                    {
                        int nLocal29;
                        if (nArg2 > 3)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)42949673;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = pLocal6;
                            pLocal6 = pLocal6;
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            nLocal29 = 4;
                        }
                        else
                        {
                            nLocal29 = 4;
                        }
                        nLocal28 = nLocal29;
                    }
                    nLocal30 = nLocal28;
                }
                else
                {
                    int nLocal32;
                    if (nLocal1 < 0x186A0)
                    {
                        int nLocal31;
                        if (nArg2 > 4)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)4294968;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = pLocal6;
                            pLocal6 = pLocal6;
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            ((unsigned char*)pArg1)[4] = (unsigned char)((char)(unsigned char)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 10 >> 32) + 48);
                            nLocal31 = 5;
                        }
                        else
                        {
                            nLocal31 = 5;
                        }
                        nLocal32 = nLocal31;
                    }
                    else
                    {
                        int nLocal33;
                        if (nArg2 > 5)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)429497;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = pLocal6;
                            pLocal6 = pLocal6;
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 4) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            nLocal33 = 6;
                        }
                        else
                        {
                            nLocal33 = 6;
                        }
                        nLocal32 = nLocal33;
                    }
                    nLocal30 = nLocal32;
                }
                nLocal34 = nLocal30;
            }
            else
            {
                int nLocal38;
                if (nLocal1 < 0x5F5E100)
                {
                    int nLocal36;
                    if (nLocal1 < 0x989680)
                    {
                        int nLocal35;
                        if (nArg2 > 6)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)0xA7C5AC48ULL;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)pLocal6 >> 16);
                            pLocal6 = pLocal6;
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 4) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            ((unsigned char*)pArg1)[6] = (unsigned char)((char)(unsigned char)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 10 >> 32) + 48);
                            nLocal35 = 7;
                        }
                        else
                        {
                            nLocal35 = 7;
                        }
                        nLocal36 = nLocal35;
                    }
                    else
                    {
                        int nLocal37;
                        if (nArg2 > 7)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)0x8637BD07ULL;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)pLocal6 >> 19);
                            pLocal6 = (Object_1437A6CA0_1*)(&pLocal6->n04);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 4) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 6) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            nLocal37 = 8;
                        }
                        else
                        {
                            nLocal37 = 8;
                        }
                        nLocal36 = nLocal37;
                    }
                    nLocal38 = nLocal36;
                }
                else
                {
                    int nLocal40;
                    if (nLocal1 < 0x3B9ACA00)
                    {
                        int nLocal39;
                        if (nArg2 > 8)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)0xD6BF94D7ULL;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)pLocal6 >> 23);
                            pLocal6 = (Object_1437A6CA0_1*)(&pLocal6->n04);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 4) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 6) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            ((unsigned char*)pArg1)[8] = (unsigned char)((char)(unsigned char)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 10 >> 32) + 48);
                            nLocal39 = 9;
                        }
                        else
                        {
                            nLocal39 = 9;
                        }
                        nLocal40 = nLocal39;
                    }
                    else
                    {
                        int nLocal41;
                        if (nArg2 > 9)
                        {
                            pLocal6 = (Object_1437A6CA0_1*)0xABCC7712ULL;
                            pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)pLocal6 >> 26);
                            pLocal6 = (Object_1437A6CA0_1*)(&pLocal6->n04);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 4) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 6) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                            *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 8) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                            nLocal41 = 10;
                        }
                        else
                        {
                            nLocal41 = 10;
                        }
                        nLocal40 = nLocal41;
                    }
                    nLocal38 = nLocal40;
                }
                nLocal34 = nLocal38;
            }
            nLocal26 = nLocal34;
        }
        nLocal42 = (long long)nLocal26;
        pArg1 = (Object_1437A6CA0_2*)((char*)pArg1 + nLocal42);
        nLocal42 += 8;
        if (nLocal42 > nArg2)
        {
            return (void*)nLocal42;
        }
    }
    else
    {
        nLocal1 = (unsigned int)(nLocal22 / 0x5F5E100);
        int nLocal46;
        if (nLocal1 < 100)
        {
            int nLocal44;
            if (nLocal1 < 10)
            {
                int nLocal43;
                if (nArg2 > 0)
                {
                    ((unsigned char*)pArg1)[0] = (unsigned char)((char)(*(unsigned char*)((char*)&nLocal1 + 0)) + 48);
                    nLocal43 = 1;
                }
                else
                {
                    nLocal43 = 1;
                }
                nLocal44 = nLocal43;
            }
            else
            {
                int nLocal45;
                if (nArg2 > 1)
                {
                    *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[nLocal1];
                    nLocal45 = 2;
                }
                else
                {
                    nLocal45 = 2;
                }
                nLocal44 = nLocal45;
            }
            nLocal46 = nLocal44;
        }
        else
        {
            int nLocal48;
            if (nLocal1 < 1000)
            {
                int nLocal47;
                if (nArg2 > 2)
                {
                    pLocal6 = (Object_1437A6CA0_1*)429496730;
                    pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                    pLocal6 = pLocal6;
                    pLocal6 = pLocal6;
                    *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                    ((unsigned char*)pArg1)[2] = (unsigned char)((char)(unsigned char)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 10 >> 32) + 48);
                    nLocal47 = 3;
                }
                else
                {
                    nLocal47 = 3;
                }
                nLocal48 = nLocal47;
            }
            else
            {
                int nLocal49;
                if (nArg2 > 3)
                {
                    pLocal6 = (Object_1437A6CA0_1*)42949673;
                    pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
                    pLocal6 = pLocal6;
                    pLocal6 = pLocal6;
                    *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                    pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
                    *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
                    nLocal49 = 4;
                }
                else
                {
                    nLocal49 = 4;
                }
                nLocal48 = nLocal49;
            }
            nLocal46 = nLocal48;
        }
        nLocal42 = (long long)nLocal46;
        pArg1 = (Object_1437A6CA0_2*)((char*)pArg1 + nLocal42);
        nLocal42 += 16;
        if (nLocal42 > nArg2)
        {
            return (void*)nLocal42;
        }
        nLocal1 = (unsigned int)(nLocal22 % 0x5F5E100);
        pLocal6 = (Object_1437A6CA0_1*)0x8637BD07ULL;
        pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
        pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)pLocal6 >> 19);
        pLocal6 = (Object_1437A6CA0_1*)(&pLocal6->n04);
        *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
        pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
        *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
        pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
        *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 4) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
        pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
        *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 6) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
        pArg1 = (Object_1437A6CA0_2*)(&pArg1->n08);
    }
    nLocal1 = (unsigned int)(nArg3 % 0x5F5E100);
    pLocal6 = (Object_1437A6CA0_1*)0x8637BD07ULL;
    pLocal6 = (Object_1437A6CA0_1*)((long long)pLocal6 * (unsigned long long)nLocal1);
    pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)pLocal6 >> 19);
    pLocal6 = (Object_1437A6CA0_1*)(&pLocal6->n04);
    *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 0) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
    pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
    *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 2) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
    pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
    *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 4) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
    pLocal6 = (Object_1437A6CA0_1*)((unsigned long long)(unsigned int)(*(int*)((char*)&pLocal6 + 0)) * 100);
    *(Object_1437A6CA0*)&*(unsigned short*)((char*)pArg1 + 1 * 6) = *(Object_1437A6CA0*)&((unsigned short*)((void*)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"))[((unsigned long long)pLocal6 >> 32)];
    return (void*)nLocal42;
}
