// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E7720;
struct Object_1436E7720
{
    char n00;                           // 0x00
};

extern char g_0000000149AE61E0[];   // 0x0000000149AE61E0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strpbrk(const char*, const char*);

// 0x00000001436E7720
unsigned char sub_00000001436E7720(Object_1436E7720* pArg1)
{
    unsigned char nLocal1 = 0;
    if (pArg1 && pArg1->n00)
    {
        void* pLocal2 = strpbrk((const char*)pArg1, (const char*)g_0000000149AE61E0);
        nLocal1 = (pLocal2 && pLocal2 > pArg1 && pLocal2 < (char*)pArg1 + strlen((const char*)pArg1) + -1) == false ? 0 : 1;
    }
    else
    {
        nLocal1 = 1;
    }
    return (unsigned char)nLocal1;
}
