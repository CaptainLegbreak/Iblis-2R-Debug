// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E71C0;
struct Object_1436E71C0_1;
struct Object_1436E71C0_2;
struct Object_1436E71C0_3;
struct Object_1436E71C0_4;
struct Object_1436E71C0_5;
struct Object_1436E71C0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1436E71C0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1436E71C0_2
{
    char n00;                           // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_1436E71C0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1436E71C0_4
{
    char n00;                           // 0x00
};
struct Object_1436E71C0_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149AE61AC[];   // 0x0000000149AE61AC
extern char g_0000000149AE61B0[];   // 0x0000000149AE61B0
extern char g_0000000149AE61B4[];   // 0x0000000149AE61B4
extern char g_0000000149AE61B8[];   // 0x0000000149AE61B8
extern char g_0000000149AE61BC[];   // 0x0000000149AE61BC
extern char g_0000000149AE61C4[];   // 0x0000000149AE61C4
extern char g_0000000149AE61C8[];   // 0x0000000149AE61C8
extern char g_0000000149AE61CC[];   // 0x0000000149AE61CC
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" char* strchr(const char*, int);
extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);
extern "C" int strncmp(const char*, const char*, unsigned long long);

// 0x00000001436E71C0
void* sub_00000001436E71C0(void* pArg1)
{
    Object_1436E71C0* pLocal3 = (Object_1436E71C0*)strlen((const char*)pArg1);
    unsigned long long nLocal4 = (unsigned long long)pLocal3;
    Object_1436E71C0_1* pLocal2 = (Object_1436E71C0_1*)((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))(&pLocal3->n01);
    if (!pLocal2)
    {
        return 0;
    }
    pLocal2->n00 = 0;
    unsigned long long nLocal1 = (unsigned long long)((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg1);
    if (!nLocal1)
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
        return 0;
    }
    void* pLocal5 = (void*)nLocal1;
    unsigned long long nLocal6 = (unsigned long long)pLocal2;
    if (!((Object_1436E71C0_2*)nLocal1)->n00)
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
        return (void*)nLocal1;
    }
    Object_1436E71C0_3* pLocal7 = (Object_1436E71C0_3*)strchr((const char*)nLocal1, 63);
    if (pLocal7)
    {
        pLocal7->n00 = 0;
    }
    do
    {
        if (!strncmp((const char*)g_0000000149AE61AC, (const char*)nLocal1, 2))
        {
            nLocal1 += 2;
            nLocal4 -= 2;
            continue;
        }
        if (!strncmp((const char*)g_0000000149AE61B0, (const char*)nLocal1, 3))
        {
            nLocal1 += 3;
            nLocal4 -= 3;
            continue;
        }
        if (!strncmp((const char*)g_0000000149AE61B4, (const char*)nLocal1, 3))
        {
            nLocal1 += 2;
            nLocal4 -= 2;
            continue;
        }
        if (!strcmp((const char*)g_0000000149AE61B8, (const char*)nLocal1))
        {
            ((unsigned char*)((void*)nLocal1))[1] = 47;
            ++nLocal1;
            --nLocal4;
            continue;
        }
        if (!strncmp((const char*)g_0000000149AE61BC, (const char*)nLocal1, 4))
        {
            nLocal1 += 3;
            nLocal4 -= 3;
            while ((void*)nLocal6 > pLocal2)
            {
                --nLocal6;
                if (((Object_1436E71C0_4*)nLocal6)->n00 == 47)
                {
                    break;
                }
            }
            ((Object_1436E71C0_4*)nLocal6)->n00 = 0;
            continue;
        }
        if (!strcmp((const char*)g_0000000149AE61C4, (const char*)nLocal1))
        {
            ((unsigned char*)((void*)nLocal1))[2] = 47;
            nLocal1 += 2;
            nLocal4 -= 2;
            while ((void*)nLocal6 > pLocal2)
            {
                --nLocal6;
                if (((Object_1436E71C0_4*)nLocal6)->n00 == 47)
                {
                    break;
                }
            }
            ((Object_1436E71C0_4*)nLocal6)->n00 = 0;
            continue;
        }
        if (!strcmp((const char*)g_0000000149AE61C8, (const char*)nLocal1) || !strcmp((const char*)g_0000000149AE61CC, (const char*)nLocal1))
        {
            ((Object_1436E71C0_2*)nLocal1)->n00 = 0;
            pLocal2->n00 = 0;
            continue;
        }
        do
        {
            ((Object_1436E71C0_4*)nLocal6)->n00 = ((Object_1436E71C0_2*)nLocal1)->n00;
            ++nLocal6;
            ++nLocal1;
            --nLocal4;
        } while (((Object_1436E71C0_2*)nLocal1)->n00 && ((Object_1436E71C0_2*)nLocal1)->n00 != 47);
        ((Object_1436E71C0_4*)nLocal6)->n00 = 0;
    } while (((Object_1436E71C0_2*)nLocal1)->n00);
    if (pLocal7)
    {
        unsigned long long nLocal8 = (unsigned long long)((char*)pLocal7 - (char*)pLocal5);
        Object_1436E71C0_5* pLocal9 = (Object_1436E71C0_5*)strlen((const char*)((char*)pArg1 + nLocal8));
        memcpy((void*)nLocal6, (char*)pArg1 + nLocal8, (unsigned long long)(&pLocal9->n01));
    }
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal5);
    return pLocal2;
}
