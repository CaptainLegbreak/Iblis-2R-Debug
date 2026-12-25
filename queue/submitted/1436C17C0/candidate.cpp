// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436C17C0;
struct Object_1436C17C0_1;
struct Object_1436C17C0_2;
struct Object_1436C17C0_3;
struct Object_1436C17C0
{
    int n00;                            // 0x00
};
struct Object_1436C17C0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1436C17C0_2
{
    unsigned long long n00;             // 0x00
};
struct Object_1436C17C0_3
{
    void* p00;                          // 0x00
};

extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149AE1BC4[];   // 0x0000000149AE1BC4
extern char g_0000000149AE1F10[];   // 0x0000000149AE1F10
extern char g_0000000149AE1F20[];   // 0x0000000149AE1F20
extern char g_0000000149AE1F30[];   // 0x0000000149AE1F30
extern char g_0000000149AE1F40[];   // 0x0000000149AE1F40
extern char g_0000000149AE1F50[];   // 0x0000000149AE1F50
extern char g_0000000149AE1F68[];   // 0x0000000149AE1F68
extern char g_0000000149AE1F80[];   // 0x0000000149AE1F80
void* sub_00000001436C6BA0(void*, int);   // 0x00000001436C6BA0
int sub_00000001436C6BD0(void*, void*, void*);   // 0x00000001436C6BD0
extern "C" unsigned long long strlen(const char*);

// 0x00000001436C17C0
int sub_00000001436C17C0(void* pArg1, Object_1436C17C0* pArg2, Object_1436C17C0_3* pArg3, Object_1436C17C0_2* pArg4)
{
    Object_1436C17C0_1* pLocal1 = (Object_1436C17C0_1*)sub_00000001436C6BA0(pArg1, 92);
    if (!pLocal1)
    {
        return 58;
    }
    void* pLocal2 = (void*)((char*)pLocal1 - (char*)pArg1);
    if (!sub_00000001436C6BD0(pArg1, g_0000000149AE1F10, pLocal2))
    {
        pArg2->n00 = 0x10000;
    }
    else
    {
        if (!sub_00000001436C6BD0(pArg1, g_0000000149AE1F20, pLocal2))
        {
            pArg2->n00 = 0x20000;
        }
        else
        {
            if (!sub_00000001436C6BD0(pArg1, g_0000000149AE1F30, pLocal2))
            {
                pArg2->n00 = 0x40000;
            }
            else
            {
                if (!sub_00000001436C6BD0(pArg1, g_0000000149AE1F40, pLocal2))
                {
                    pArg2->n00 = 0x50000;
                }
                else
                {
                    if (!sub_00000001436C6BD0(pArg1, g_0000000149AE1BC4, pLocal2))
                    {
                        pArg2->n00 = 0x60000;
                    }
                    else
                    {
                        if (!sub_00000001436C6BD0(pArg1, g_0000000149AE1F50, pLocal2))
                        {
                            pArg2->n00 = 0x70000;
                        }
                        else
                        {
                            if (!sub_00000001436C6BD0(pArg1, g_0000000149AE1F68, pLocal2))
                            {
                                pArg2->n00 = 0x80000;
                            }
                            else
                            {
                                if (!sub_00000001436C6BD0(pArg1, g_0000000149AE1F80, pLocal2))
                                {
                                    pArg2->n00 = 0x90000;
                                }
                                else
                                {
                                    return 58;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    unsigned long long nLocal3 = (unsigned long long)(&pLocal1->n01);
    pLocal1 = (Object_1436C17C0_1*)sub_00000001436C6BA0((void*)nLocal3, 92);
    if (!pLocal1)
    {
        return 58;
    }
    pArg4->n00 = (unsigned long long)(&pLocal1->n01);
    if (strlen((const char*)pArg4->n00) != 40)
    {
        return 58;
    }
    pLocal1->n00 = 0;
    pArg3->p00 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))((void*)nLocal3);
    pLocal1->n00 = 92;
    if (!pArg3->p00)
    {
        return 27;
    }
    return 0;
}
