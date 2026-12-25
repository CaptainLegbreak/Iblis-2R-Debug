// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143687D50;
struct Object_143687D50_1;
struct Object_143687D50
{
    char n00;                           // 0x00
};
struct Object_143687D50_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADD000[];   // 0x0000000149ADD000
extern char g_0000000149ADD020[];   // 0x0000000149ADD020
int sub_00000001436C76C0(void*, void*, void*);   // 0x00000001436C76C0
extern "C" char* strstr(const char*, const char*);

// 0x0000000143687D50
int sub_0000000143687D50(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal2 = 0;
    if (!pArg1)
    {
        return 61;
    }
    void* pLocal3 = strstr((const char*)pArg1, (const char*)g_0000000149ADD000);
    if (!pLocal3)
    {
        return 61;
    }
    unsigned long long nLocal4 = (unsigned long long)((char*)pLocal3 - (char*)pArg1);
    if (nLocal4 && (char)(*(unsigned char*)((char*)((char*)pArg1 + nLocal4) + -1)) != 10)
    {
        return 61;
    }
    nLocal4 += 26;
    void* pLocal5 = strstr((const char*)((char*)pArg1 + nLocal4), (const char*)g_0000000149ADD020);
    if (!pLocal5)
    {
        return 61;
    }
    void* pLocal6 = (void*)((char*)pLocal5 - (char*)pArg1);
    void* pLocal7 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((char*)((char*)pLocal6 - nLocal4) + 1);
    if (!pLocal7)
    {
        return 27;
    }
    while ((void*)nLocal4 < pLocal6)
    {
        if (((Object_143687D50*)((char*)pArg1 + nLocal4))->n00 != 10 && ((Object_143687D50*)((char*)pArg1 + nLocal4))->n00 != 13)
        {
            ((Object_143687D50_1*)((char*)pLocal7 + nLocal2))->n00 = (unsigned char)((Object_143687D50*)((char*)pArg1 + nLocal4))->n00;
            ++nLocal2;
        }
        ++nLocal4;
    }
    ((Object_143687D50_1*)((char*)pLocal7 + nLocal2))->n00 = 0;
    int nLocal1 = sub_00000001436C76C0(pLocal7, pArg2, pArg3);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal7);
        pLocal7 = 0;
    } while (false);
    return nLocal1;
}
