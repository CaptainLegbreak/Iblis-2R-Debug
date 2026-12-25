// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143694BA0;
struct Object_1436E20D0_4;
struct Object_1436E24D0;
struct Object_1436E24D0
{
    char n00;                           // 0x00
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149AE5060[];   // 0x0000000149AE5060
extern char g_0000000149AE50B0[];   // 0x0000000149AE50B0
extern char g_0000000149AE5110[];   // 0x0000000149AE5110
extern char g_0000000149AE5160[];   // 0x0000000149AE5160
extern char g_0000000149AE51B0[];   // 0x0000000149AE51B0
extern char g_0000000149AE5218[];   // 0x0000000149AE5218
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_00000001436E20D0(Object_143694BA0*, Object_1436E20D0_4*, unsigned char*, int);   // 0x00000001436E20D0
int sub_00000001436E8130(char*, char*);   // 0x00000001436E8130
extern "C" unsigned long long strlen(const char*);

// 0x00000001436E24D0
int sub_00000001436E24D0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 60;
    void* pLocal2 = 0;
    unsigned long long nLocal3 = 0;
    unsigned int nLocal4 = 0;
    int nLocal5 = 0;
    nLocal4 = sub_00000001436E20D0((Object_143694BA0*)pArg1, (Object_1436E20D0_4*)pArg2, 0, 0);
    if (!nLocal4)
    {
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE5060);
        nLocal1 = 60;
    }
    else
    {
        pLocal2 = ((void* (*)(unsigned long long))((void*)(*(long long*)g_0000000149ADA070)))((unsigned long long)nLocal4);
        if (!pLocal2)
        {
            nLocal1 = 27;
        }
        else
        {
            nLocal5 = sub_00000001436E20D0((Object_143694BA0*)pArg1, (Object_1436E20D0_4*)pArg2, (unsigned char*)pLocal2, nLocal4);
            if (nLocal5 != nLocal4)
            {
                sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE50B0);
                nLocal1 = 60;
            }
            else
            {
                nLocal1 = 60;
                while (nLocal3 < (unsigned long long)nLocal4 && ((Object_1436E24D0*)((char*)pLocal2 + nLocal3))->n00 && nLocal1 == 60)
                {
                    void* pLocal6 = (char*)pLocal2 + nLocal3;
                    if (!pLocal6)
                    {
                        nLocal1 = 27;
                    }
                    else
                    {
                        int nLocal7 = sub_00000001436E8130((char*)pLocal6, (char*)pArg3);
                        if (nLocal7 == 1)
                        {
                            sub_0000000143694A40(pArg1, g_0000000149AE5110, pArg3, pLocal6);
                            nLocal1 = 0;
                        }
                        else
                        {
                            sub_0000000143694A40(pArg1, g_0000000149AE5160, pArg3, pLocal6);
                            unsigned long long nLocal8 = strlen((const char*)((char*)pLocal2 + nLocal3));
                            nLocal3 = (unsigned long long)((char*)(void*)nLocal3 + nLocal8 + 1);
                            nLocal1 = 60;
                        }
                        do
                        {
                            pLocal6 = 0;
                        } while (false);
                    }
                }
                if (nLocal1 == 60)
                {
                    sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE51B0, pArg3);
                }
                else
                {
                    if (nLocal1)
                    {
                        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE5218);
                    }
                }
            }
        }
    }
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
        pLocal2 = 0;
    } while (false);
    return nLocal1;
}
