// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367B5E0;
struct Object_14367B5E0_1;
struct Object_14367B5E0
{
    unsigned char n00;                  // 0x00
};
struct Object_14367B5E0_1
{
    char n00;                           // 0x00
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149ADC770[];   // 0x0000000149ADC770
extern "C" char* strchr(const char*, int);
extern "C" unsigned long long strlen(const char*);
extern "C" int strncmp(const char*, const char*, unsigned long long);

// 0x000000014367B5E0
unsigned char sub_000000014367B5E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    unsigned char nLocal2 = 0;
    unsigned long long nLocal3 = strlen((const char*)pArg1);
    if (nLocal3 == 1)
    {
        return 1;
    }
    pLocal1 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    Object_14367B5E0* pLocal4 = (Object_14367B5E0*)strchr((const char*)pLocal1, 63);
    if (pLocal4)
    {
        pLocal4->n00 = 0;
    }
    if (!strlen((const char*)pLocal1) || (char)((unsigned char*)pLocal1)[0] != 47)
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1);
        pLocal1 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(g_0000000149ADC770);
        if (!pLocal1)
        {
            return 0;
        }
    }
    unsigned long long nLocal5 = strlen((const char*)pLocal1);
    if (nLocal5 < nLocal3)
    {
        nLocal2 = 0;
    }
    else
    {
        if (strncmp((const char*)pArg1, (const char*)pLocal1, nLocal3))
        {
            nLocal2 = 0;
        }
        else
        {
            if (nLocal3 == nLocal5)
            {
                nLocal2 = 1;
            }
            else
            {
                if (((Object_14367B5E0_1*)((char*)pLocal1 + nLocal3))->n00 == 47)
                {
                    nLocal2 = 1;
                }
                else
                {
                    nLocal2 = 0;
                }
            }
        }
    }
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1);
    return (unsigned char)nLocal2;
}
