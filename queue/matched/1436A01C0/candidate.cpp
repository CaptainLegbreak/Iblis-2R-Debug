// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A01C0;
struct Object_1436A01C0_1;
struct Object_1436A01C0_2;
struct Object_1436A01C0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1436A01C0_1
{
    void* p00;                          // 0x00
};
struct Object_1436A01C0_2
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149ADE3A8[];   // 0x0000000149ADE3A8
extern char g_0000000149ADE3B8[];   // 0x0000000149ADE3B8
extern char g_0000000149ADE3C8[];   // 0x0000000149ADE3C8
int sub_000000014369FAA0(unsigned long long, unsigned long long);   // 0x000000014369FAA0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strcpy(char*, const char*);

extern char g_0000000148248230[];   // 0x0000000148248230

// 0x00000001436A01C0
void* sub_00000001436A01C0()
{
    void* pLocal1 = 0;
    Object_1436A01C0* pLocal2 = (Object_1436A01C0*)g_0000000148248230;
    Object_1436A01C0_1* pLocal3;
    for (; pLocal2->p00; pLocal2 = (Object_1436A01C0*)(&pLocal2->n08))
    {
        pLocal3 = (Object_1436A01C0_1*)pLocal2->p00;
        if (!sub_000000014369FAA0((unsigned long long)pLocal3->p00, (unsigned long long)g_0000000149ADE3A8))
        {
            pLocal1 = (char*)pLocal1 + strlen((const char*)pLocal3->p00) + 2;
        }
    }
    if (!pLocal1)
    {
        return ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(g_0000000149ADE3B8);
    }
    void* pLocal4 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))(pLocal1);
    if (pLocal4)
    {
        unsigned long long nLocal5 = (unsigned long long)pLocal4;
        pLocal2 = (Object_1436A01C0*)g_0000000148248230;
        for (; pLocal2->p00; pLocal2 = (Object_1436A01C0*)(&pLocal2->n08))
        {
            pLocal3 = (Object_1436A01C0_1*)pLocal2->p00;
            if (!sub_000000014369FAA0((unsigned long long)pLocal3->p00, (unsigned long long)g_0000000149ADE3C8))
            {
                strcpy((char*)nLocal5, (const char*)pLocal3->p00);
                nLocal5 += strlen((const char*)nLocal5);
                ((Object_1436A01C0_2*)nLocal5)->n00 = 44;
                ++nLocal5;
                ((Object_1436A01C0_2*)nLocal5)->n00 = 32;
                ++nLocal5;
            }
        }
        ((unsigned char*)((void*)nLocal5))[-2] = 0;
    }
    return pLocal4;
}
