// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E5020;
struct Object_1436E5020_1;
struct Object_1436E5020_2;
struct Object_1436E5020_3;
struct Object_1436E5020_4;
struct Object_1436E5020_5;
struct Object_1436E5020
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1436E5020_1
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* _unk0x38[1];
};
struct Object_1436E5020_2
{
    void* _unk0x00[4];
};
struct Object_1436E5020_3
{
    void* _unk0x00[4];
};
struct Object_1436E5020_4
{
    char n00;                           // 0x00
};
struct Object_1436E5020_5
{
    unsigned char n00;                  // 0x00
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149AE5D78[];   // 0x0000000149AE5D78
extern char g_0000000149AE5D7C[];   // 0x0000000149AE5D7C
void* sub_00000001436E3AE0(void*, void*, void*);   // 0x00000001436E3AE0
void* sub_00000001436E4E40(void*, int);   // 0x00000001436E4E40
int sub_0000000143AB13D0(int);   // 0x0000000143AB13D0

// 0x00000001436E5020
void* sub_00000001436E5020(void* pArg1, unsigned long long nArg2, Object_1436E5020* pArg3)
{
    unsigned long long nLocal1 = 0;
    void* pLocal2 = pArg3->p08;
    while (pLocal2 < pArg3->p10)
    {
        Object_1436E5020_1 tLocal3;
        pLocal2 = sub_00000001436E3AE0(&tLocal3, pLocal2, pArg3->p10);
        if (!pLocal2)
        {
            return (void*)0xFFFFFFFFFFFFFFFFULL;
        }
        void* pLocal4 = tLocal3.p08;
        while (pLocal4 < tLocal3.p10)
        {
            pLocal4 = sub_00000001436E3AE0(&tLocal3.n20, pLocal4, tLocal3.p10);
            if (!pLocal4)
            {
                return (void*)0xFFFFFFFFFFFFFFFFULL;
            }
            Object_1436E5020_2 tLocal6;
            unsigned long long nLocal5 = (unsigned long long)sub_00000001436E3AE0(&tLocal6, tLocal3.p28, tLocal3.p30);
            if (!nLocal5)
            {
                return (void*)0xFFFFFFFFFFFFFFFFULL;
            }
            Object_1436E5020_3 tLocal7;
            if (!sub_00000001436E3AE0(&tLocal7, (void*)nLocal5, tLocal3.p30))
            {
                return (void*)0xFFFFFFFFFFFFFFFFULL;
            }
            void* pLocal8 = sub_00000001436E4E40(&tLocal6, 0);
            if (!pLocal8)
            {
                return (void*)0xFFFFFFFFFFFFFFFFULL;
            }
            if (nLocal1)
            {
                nLocal5 = (unsigned long long)pLocal8;
                for (; sub_0000000143AB13D0(((Object_1436E5020_4*)nLocal5)->n00); ++nLocal5)
                {
                }
                nLocal5 = !((Object_1436E5020_4*)nLocal5)->n00 && (long long)(nLocal5 - (long long)pLocal8) <= 2 ? (unsigned long long)g_0000000149AE5D7C : (unsigned long long)g_0000000149AE5D78;
                for (; ((Object_1436E5020_4*)nLocal5)->n00; ++nLocal5)
                {
                    if (nLocal1 < nArg2)
                    {
                        ((Object_1436E5020_5*)((char*)pArg1 + nLocal1))->n00 = (unsigned char)((Object_1436E5020_4*)nLocal5)->n00;
                    }
                    ++nLocal1;
                }
            }
            nLocal5 = (unsigned long long)pLocal8;
            for (; ((Object_1436E5020_4*)nLocal5)->n00; ++nLocal5)
            {
                if (nLocal1 < nArg2)
                {
                    ((Object_1436E5020_5*)((char*)pArg1 + nLocal1))->n00 = (unsigned char)((Object_1436E5020_4*)nLocal5)->n00;
                }
                ++nLocal1;
            }
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal8);
            if (nLocal1 < nArg2)
            {
                ((Object_1436E5020_5*)((char*)pArg1 + nLocal1))->n00 = 61;
            }
            ++nLocal1;
            pLocal8 = sub_00000001436E4E40(&tLocal7, 0);
            if (!pLocal8)
            {
                return (void*)0xFFFFFFFFFFFFFFFFULL;
            }
            nLocal5 = (unsigned long long)pLocal8;
            for (; ((Object_1436E5020_4*)nLocal5)->n00; ++nLocal5)
            {
                if (nLocal1 < nArg2)
                {
                    ((Object_1436E5020_5*)((char*)pArg1 + nLocal1))->n00 = (unsigned char)((Object_1436E5020_4*)nLocal5)->n00;
                }
                ++nLocal1;
            }
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal8);
        }
    }
    return (void*)nLocal1;
}
