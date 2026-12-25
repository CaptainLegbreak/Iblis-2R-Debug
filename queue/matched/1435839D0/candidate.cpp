// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435839D0;
struct Object_1435839D0_1;
struct Object_1435839D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
};
struct Object_1435839D0_1
{
    char n00;                           // 0x00
};

void sub_0000000143583EA0(char**, char*);   // 0x0000000143583EA0
bool sub_0000000143584050(char**, char*, unsigned char*, int*);   // 0x0000000143584050
bool sub_00000001435841C0(char**, char*, char**, int*);   // 0x00000001435841C0
int sub_0000000143776460(unsigned char*, unsigned char*, long long);   // 0x0000000143776460
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435839D0
unsigned char sub_00000001435839D0(unsigned long long nArg1, void* pArg2, unsigned char nArg3, Object_1435839D0* pArg4)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    if (!sub_0000000143584050((char**)(&nArg1), (char*)pArg2, &nLocal1, &nLocal2))
    {
        return 3;
    }
    if (nLocal1)
    {
        if ((unsigned int)nLocal2 < 1 || (unsigned int)nLocal2 > 9)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 367, "Invalid encoding specifier: invalid z-compression level '%d'. The valid range is [%u, %u]", nLocal2, 1, 9);
            }
            return 3;
        }
        pArg4->n00 = nLocal2;
    }
    if (((Object_1435839D0_1*)nArg1)->n00 == 44)
    {
        ++nArg1;
    }
    unsigned char nLocal3 = 0;
    void* pLocal4 = 0;
    int nLocal5 = 0;
    if (!sub_00000001435841C0((char**)(&nArg1), (char*)pArg2, (char**)(&pLocal4), &nLocal5))
    {
        return 3;
    }
    if ((unsigned int)nLocal5 > 0)
    {
        if (nLocal5 == 3 && !sub_0000000143776460((unsigned char*)pLocal4, (unsigned char*)"mpq", 3))
        {
            pArg4->n08 = 1;
        }
        else
        {
            if (nLocal5 == 4 && !sub_0000000143776460((unsigned char*)pLocal4, (unsigned char*)"zlib", 4))
            {
                pArg4->n0C = 0;
            }
            else
            {
                if (nLocal5 == 5 && !sub_0000000143776460((unsigned char*)pLocal4, (unsigned char*)"lz4hc", 5))
                {
                    pArg4->n0C = 1;
                }
                else
                {
                    void* pLocal6 = &((char*)pLocal4)[(unsigned int)nLocal5];
                    nLocal1 = 0;
                    int nLocal7 = 0;
                    if (!sub_0000000143584050((char**)(&pLocal4), (char*)pLocal6, &nLocal1, &nLocal7))
                    {
                        if (true)
                        {
                            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 404, "Invalid encoding specifier: unknown encoding variant '%s'", pLocal4);
                        }
                        return 3;
                    }
                    if (nLocal1)
                    {
                        if ((unsigned int)nLocal7 < 8 || (unsigned int)nLocal7 > 15)
                        {
                            if (true)
                            {
                                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 413, "Invalid encoding specifier: invalid zlib window bit count '%d'. The valid range is [%u, %u]", nLocal7, 8, 15);
                            }
                            return 3;
                        }
                        nLocal3 = 1;
                        pArg4->n04 = nLocal7;
                    }
                }
            }
        }
    }
    if (((Object_1435839D0_1*)nArg1)->n00 == 44)
    {
        ++nArg1;
    }
    nLocal1 = 0;
    int nLocal8 = 0;
    if (!sub_0000000143584050((char**)(&nArg1), (char*)pArg2, &nLocal1, &nLocal8))
    {
        return 3;
    }
    if (nLocal1)
    {
        if ((unsigned int)nLocal8 < 8 || (unsigned int)nLocal8 > 15)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 437, "Invalid encoding specifier: invalid zlib window bit count '%d'. The valid range is [%u, %u]", nLocal8, 8, 15);
            }
            return 3;
        }
        if (nLocal3)
        {
            if (true)
            {
                LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 443, "Zlib window bit count was specified multiple times.");
            }
            if (pArg4->n04 != nLocal8)
            {
                if (true)
                {
                    LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 446, "Invalid encoding specifier: zlib window bit counts do not match");
                }
                return 3;
            }
        }
        pArg4->n04 = nLocal8;
    }
    sub_0000000143583EA0((char**)(&nArg1), (char*)pArg2);
    if (nArg3)
    {
        if ((void*)nArg1 >= pArg2 || ((Object_1435839D0_1*)nArg1)->n00 != 125)
        {
            return 3;
        }
        ++nArg1;
        sub_0000000143583EA0((char**)(&nArg1), (char*)pArg2);
    }
    return (void*)nArg1 == pArg2 ? (unsigned char)0 : (unsigned char)3;
}
