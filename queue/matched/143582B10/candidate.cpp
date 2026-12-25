// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143582B10;
struct Object_143582B10_1;
struct Object_143582B10
{
    int n00;                            // 0x00
};
struct Object_143582B10_1
{
    char n00;                           // 0x00
};

int sub_00000001404CC470(int);   // 0x00000001404CC470
void sub_0000000143583EA0(char**, char*);   // 0x0000000143583EA0
bool sub_0000000143583F00(char**, char*, char*, unsigned char*, unsigned char*);   // 0x0000000143583F00
bool sub_0000000143584050(char**, char*, unsigned char*, int*);   // 0x0000000143584050
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" unsigned long long strlen(const char*);

// 0x0000000143582B10
unsigned char sub_0000000143582B10(unsigned long long nArg1, void* pArg2, Object_143582B10* pArg3)
{
    int nLocal1 = 1;
    int nLocal2 = 7;
    pArg3->n00 = 1;
    if (!pArg2)
    {
        pArg2 = (void*)(nArg1 + strlen((const char*)nArg1));
    }
    char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    unsigned char nLocal5 = 0;
    if (!sub_0000000143583F00((char**)(&nArg1), (char*)pArg2, &nLocal3, &nLocal4, &nLocal5))
    {
        return 3;
    }
    if (sub_00000001404CC470(nLocal3) != 99)
    {
        return 3;
    }
    unsigned char nLocal6 = 0;
    int nLocal7 = 0;
    if (!sub_0000000143584050((char**)(&nArg1), (char*)pArg2, &nLocal6, &nLocal7))
    {
        return 3;
    }
    if (nLocal6)
    {
        if ((unsigned int)nLocal7 < 1 || (unsigned int)nLocal7 > 7)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 526, "Invalid encoding specifier: invalid BCn '%d'. The valid range is [%u, %u]", nLocal7, 1, 7);
            }
            return 3;
        }
        pArg3->n00 = nLocal7;
    }
    if (nLocal5)
    {
        if ((void*)nArg1 >= pArg2 || ((Object_143582B10_1*)nArg1)->n00 != 125)
        {
            return 3;
        }
        ++nArg1;
        sub_0000000143583EA0((char**)(&nArg1), (char*)pArg2);
    }
    return (void*)nArg1 == pArg2 ? (unsigned char)0 : (unsigned char)3;
}
