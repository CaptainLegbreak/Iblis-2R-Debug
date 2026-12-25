// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14369FF00;
struct Object_14369FF00_1;
struct Object_14369FF00_2;
struct Object_14369FF00
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_14369FF00_1
{
    char n00;                           // 0x00
};
struct Object_14369FF00_2
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    char _unk0x98[0x45];
    unsigned char nDD;                  // 0xDD
};

extern char g_0000000149ADE3D8[];   // 0x0000000149ADE3D8
int sub_000000014369FBC0(unsigned long long, unsigned long long, unsigned long long);   // 0x000000014369FBC0
void* sub_00000001436A13D0(void*, void*, void*);   // 0x00000001436A13D0
void* sub_00000001436A1470(void*, long long);   // 0x00000001436A1470
int sub_00000001436D3E90(int);   // 0x00000001436D3E90
void sub_00000001436D62A0(void*);   // 0x00000001436D62A0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014369FF00
int sub_000000014369FF00(Object_14369FF00* pArg1, unsigned long long nArg2, int nArg3)
{
    Object_14369FF00_2* pLocal1 = (Object_14369FF00_2*)(&pArg1->nF0);
    do
    {
        while (sub_00000001436D3E90((unsigned char)((Object_14369FF00_1*)nArg2)->n00) || ((Object_14369FF00_1*)nArg2)->n00 == 44)
        {
            ++nArg2;
        }
        void* pLocal2 = (void*)nArg2;
        long long nLocal3 = 0;
        for (; ((Object_14369FF00_1*)nArg2)->n00 && ((Object_14369FF00_1*)nArg2)->n00 != 44; ++nArg2)
        {
            if (!sub_00000001436D3E90((unsigned char)((Object_14369FF00_1*)nArg2)->n00))
            {
                nLocal3 = nArg2 - (long long)pLocal2 + 1;
            }
        }
        if (nArg3 && nLocal3 == 7 && sub_000000014369FBC0((unsigned long long)pLocal2, (unsigned long long)g_0000000149ADE3D8, 7))
        {
            pLocal1->nDD = 1;
            sub_00000001436D62A0(pArg1);
            continue;
        }
        if (nLocal3)
        {
            void* pLocal4 = sub_00000001436A1470(pLocal2, nLocal3);
            if (!pLocal1->p90)
            {
                pLocal1->p90 = sub_00000001436A13D0(pArg1, (void*)"", 0);
                if (!pLocal1->p90)
                {
                    return 27;
                }
            }
            if (!pLocal4)
            {
                pLocal4 = (void*)"";
            }
            void* pLocal5 = sub_00000001436A13D0(pArg1, pLocal4, pLocal1->p90);
            if (!pLocal5)
            {
                return 27;
            }
            pLocal1->p90 = pLocal5;
        }
    } while (((Object_14369FF00_1*)nArg2)->n00);
    return 0;
}
