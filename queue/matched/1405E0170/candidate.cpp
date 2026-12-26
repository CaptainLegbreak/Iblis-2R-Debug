// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405E0170;
struct Object_1405E0170_1;
struct Object_1405E0170_2;
struct Object_1405E0170_3;
struct Object_1405E0170_4;
struct Object_1405E0170_5;
struct Object_1405E0170
{
    void* p00;                          // 0x00
};
struct Object_1405E0170_1
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
};
struct Object_1405E0170_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1405E0170_3
{
    char n00;                           // 0x00
};
struct Object_1405E0170_4
{
    void* _unk0x00[34];
};
struct Object_1405E0170_5
{
    char _unk0x00[0x1];
    char a01[1];
};

extern char g_0000000149969D90[];   // 0x0000000149969D90
int sub_0000000140369570();   // 0x0000000140369570
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
int sub_00000001403B7990(void*, void*, unsigned long long);   // 0x00000001403B7990
void* sub_00000001405E4770(void*, void*);   // 0x00000001405E4770
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0
void sub_00000001437DE180(char**, char*, long long, void*, int*);   // 0x00000001437DE180
extern "C" unsigned long long strlen(const char*);

// 0x00000001405E0170
int sub_00000001405E0170(Object_1405E0170* pArg1, Object_1405E0170_2* pArg2, void* pArg3)
{
    char aLocal2[256];
    void* pLocal1 = &aLocal2[0];
    ((unsigned char*)pArg3)[0] = 0;
    bcStrNCopy(pLocal1, 256, pArg1->p00, (void*)256);
    unsigned long long nLocal3 = SStrLen((char const*)pLocal1);
    unsigned long long nLocal4 = 0;
    for (; nLocal4 < 2; ++nLocal4)
    {
        unsigned long long nLocal5 = SStrLen((char const*)((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].p00);
        if (!((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].n10 && !sub_0000000140369570())
        {
            continue;
        }
        if (((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].n08 == 3)
        {
            if (nLocal3 >= nLocal5 && !sub_00000001403B7990(pLocal1, ((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].p00, nLocal5))
            {
                pArg2->n00 = *(unsigned char*)&((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].n08;
                return 1;
            }
        }
        else
        {
            if (nLocal3 > nLocal5 && !sub_00000001403B7990(pLocal1, ((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].p00, nLocal5) && ((Object_1405E0170_3*)((char*)pLocal1 + nLocal5))->n00)
            {
                pLocal1 = (char*)pLocal1 + nLocal5;
                if (((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].n0C)
                {
                    Object_1405E0170_4 tLocal6;
                    sub_00000001437DE180((char**)(&pLocal1), (char*)(&tLocal6), 256, (void*)" ", 0);
                    if (!strlen((const char*)pLocal1))
                    {
                        return 0;
                    }
                    if (strlen((const char*)(&tLocal6)) >= 50)
                    {
                        return 0;
                    }
                    sub_00000001405E4770(pArg3, &tLocal6);
                    Object_1405E0170_5* pLocal7 = (Object_1405E0170_5*)((long long)pArg1->p00 + nLocal5);
                    pArg1->p00 = &pLocal7->a01[strlen((const char*)(&tLocal6))];
                }
                else
                {
                    pArg1->p00 = (void*)((long long)pArg1->p00 + nLocal5);
                    pLocal1 = (char*)pLocal1 + nLocal5;
                }
                pArg2->n00 = *(unsigned char*)&((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].n08;
                return 1;
            }
        }
    }
    return 0;
}
