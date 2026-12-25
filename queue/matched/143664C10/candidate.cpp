// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143664C10;
struct Object_143664C10_1;
struct Object_143664C10_2;
struct Object_143664C10_3;
struct Object_143664C10
{
    unsigned char n00;                  // 0x00
};
struct Object_143664C10_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143664C10_2
{
    char n00;                           // 0x00
};
struct Object_143664C10_3
{
    char n00;                           // 0x00
};

extern void* g_0000000149AD9FE0[];   // 0x0000000149AD9FE0
bool sub_00000001405E4840(int);   // 0x00000001405E4840
bool sub_0000000140C61120(unsigned int);   // 0x0000000140C61120
bool sub_0000000143534390(void*, void*, void*);   // 0x0000000143534390
int sub_00000001436650A0(void*);   // 0x00000001436650A0
extern "C" unsigned long long strlen(const char*);

// 0x0000000143664C10
void* sub_0000000143664C10(void* pArg1, unsigned long long nArg2, Object_143664C10* pArg3, Object_143664C10_1* pArg4)
{
    pArg3->n00 = 0;
    pArg4->n00 = 0;
    unsigned long long nLocal2 = (unsigned long long)pArg1;
    void* pLocal3 = (char*)pArg1 + nArg2;
    for (; (void*)nLocal2 != pLocal3; ++nLocal2)
    {
        if (!sub_00000001405E4840(((Object_143664C10_2*)nLocal2)->n00))
        {
            break;
        }
    }
    void* pLocal1 = (void*)(nLocal2 - (long long)pArg1);
    void* pLocal4 = (char*)pLocal3 - nLocal2;
    unsigned int nLocal5 = 0;
    for (; nLocal5 < (unsigned int)sub_00000001436650A0(g_0000000149AD9FE0); ++nLocal5)
    {
        void* pLocal6 = (void*)((long long*)g_0000000149AD9FE0)[nLocal5];
        unsigned long long nLocal7 = strlen((const char*)pLocal6);
        if (pLocal4 < (void*)nLocal7)
        {
            continue;
        }
        if (sub_0000000143534390((void*)nLocal2, pLocal6, (void*)nLocal7))
        {
            if (pLocal4 > (void*)nLocal7 && (((Object_143664C10_3*)(nLocal2 + nLocal7))->n00 == 95 || sub_0000000140C61120(((Object_143664C10_3*)(nLocal2 + nLocal7))->n00)))
            {
                continue;
            }
            pArg3->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
            return (char*)pLocal1 + nLocal7;
        }
    }
    return 0;
}
