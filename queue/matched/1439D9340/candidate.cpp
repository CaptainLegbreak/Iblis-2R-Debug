// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D9140;
struct Object_1439D9340;
struct Object_1439D9340_1;
struct Object_1439D9340_2;
struct Object_1439D9340
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned short n04;                 // 0x04
    char _unk0x06[0xA];
    void* p10;                          // 0x10
};
struct Object_1439D9340_1
{
    unsigned int n00;                   // 0x00
};
struct Object_1439D9340_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

extern long long g_000000014B0E7EC0;   // 0x000000014B0E7EC0
extern void* g_000000014B0E7EC8;   // 0x000000014B0E7EC8
extern int g_000000014B0E7EE0;   // 0x000000014B0E7EE0
extern void* g_000000014B0E7EE8;   // 0x000000014B0E7EE8
extern long long g_000000014B0E7EF0;   // 0x000000014B0E7EF0
extern char g_000000014B0E7F00[];   // 0x000000014B0E7F00
void* sub_00000001439D9140(Object_1439D9140*);   // 0x00000001439D9140
void sub_00000001439D9250(long long);   // 0x00000001439D9250
int sub_00000001439DAA50(void*);   // 0x00000001439DAA50
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001439D9340
void* sub_00000001439D9340(void* pArg1, Object_1439D9340_2* pArg2, void* pArg3, int nArg4)
{
    if (pArg1)
    {
        Object_1439D9340* pLocal1 = (Object_1439D9340*)((long long)pArg1 & g_000000014B0E7EF0);
        int nLocal2 = sub_00000001439DAA50(&pLocal1->n00);
        if (nLocal2)
        {
            if (pLocal1->n04 < 123)
            {
                Object_1439D9340_1* pLocal3 = (Object_1439D9340_1*)((void**)g_000000014B0E7F00 + ((unsigned int)pLocal1->n04));
                if ((void*)(unsigned long long)pLocal3->n00 >= pArg2)
                {
                    return pArg1;
                }
                if (!pArg3)
                {
                    pArg3 = (void*)(unsigned long long)pLocal3->n00;
                }
            }
            else
            {
                void* pLocal4 = &pArg2->n20;
                unsigned long long nLocal5 = (unsigned long long)pLocal4 >> (long long)g_000000014B0E7EE8;
                if ((long long)pLocal4 & g_000000014B0E7EF0 - 1)
                {
                    ++nLocal5;
                }
                unsigned long long nLocal6 = (long long)(pLocal1->n04 - 122);
                if (nLocal6 >= nLocal5 && nLocal5 >= nLocal6 / 2)
                {
                    return pArg1;
                }
                if (!pArg3)
                {
                    pArg3 = (void*)(nLocal6 * *(long long*)&g_000000014B0E7EE0 - 32);
                }
            }
        }
        else
        {
            void* pLocal7 = &pArg2->n20;
            unsigned long long nLocal8 = (unsigned long long)pLocal7 >> (long long)g_000000014B0E7EC8;
            if ((long long)pLocal7 & g_000000014B0E7EC0 - 1)
            {
                ++nLocal8;
            }
            void* pLocal9 = pLocal1->p10;
            if (pLocal9 >= (void*)nLocal8 && nLocal8 >= (unsigned long long)pLocal9 / 2)
            {
                return pArg1;
            }
            if (!pArg3)
            {
                pArg3 = (void*)((long long)pLocal9 * g_000000014B0E7EC0 - 32);
            }
        }
    }
    void* pLocal10 = (char*)((char*)pArg3 + ((unsigned long long)pArg3 >> 2)) + ((unsigned long long)pArg3 >> 3);
    void* pLocal11 = sub_00000001439D9140((Object_1439D9140*)(pArg2 > pLocal10 ? (void*)pArg2 : (void*)(pArg2 > pArg3 ? (void*)pLocal10 : (void*)pArg2)));
    if (pArg1)
    {
        if (!(nArg4 & 1))
        {
            memcpy(pLocal11, pArg1, pArg3 < pArg2 ? (unsigned long long)pArg3 : (unsigned long long)pArg2);
        }
        sub_00000001439D9250((long long)pArg1);
    }
    return pLocal11;
}
