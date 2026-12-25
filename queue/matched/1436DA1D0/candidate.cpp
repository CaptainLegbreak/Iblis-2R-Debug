// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367EF50;
struct Object_14367F080;
struct Object_14367F110;
struct Object_14367F520;
struct Object_14367F5F0;
struct Object_143682950;
struct Object_1436DA1D0;
struct Object_1436DA1D0_1;
struct Object_1436DA1D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x14];
    void* p48;                          // 0x48
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
};
struct Object_1436DA1D0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};

extern char g_0000000149AE40B4[];   // 0x0000000149AE40B4
void* sub_000000014367EDF0(void*);   // 0x000000014367EDF0
void* sub_000000014367EF50(Object_14367EF50*);   // 0x000000014367EF50
int sub_000000014367F080(Object_14367F080*, void*);   // 0x000000014367F080
int sub_000000014367F110(Object_14367F110*, void*);   // 0x000000014367F110
int sub_000000014367F250(void*, void*, void*);   // 0x000000014367F250
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014367F370(Object_143682950*, void*);   // 0x000000014367F370
int sub_000000014367F520(Object_14367F520*, void*, void*, void*, void*, void*);   // 0x000000014367F520
int sub_000000014367F5C0(void*, void*);   // 0x000000014367F5C0
int sub_000000014367F5F0(Object_14367F5F0*, void*, int);   // 0x000000014367F5F0
void sub_000000014367F7B0(Object_143682950*);   // 0x000000014367F7B0
int sub_00000001436DBC50(void*, void*, unsigned long long);   // 0x00000001436DBC50
extern "C" int strcmp(const char*, const char*);
extern "C" void* __acrt_iob_func(unsigned int);
void* sub_0000000143AE8760(void*, void*, void*, void*);   // 0x0000000143AE8760
int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0

// 0x00000001436DA1D0
int sub_00000001436DA1D0(void* pArg1, void* pArg2, Object_1436DA1D0* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    void* pLocal2 = 0;
    sub_000000014367F7B0((Object_143682950*)pArg2);
    if (!pArg3)
    {
        return nLocal1;
    }
    pLocal2 = sub_000000014367EDF0(pArg1);
    if (!pLocal2)
    {
        nLocal1 = 27;
    }
    if (!nLocal1)
    {
        nLocal1 = sub_000000014367F5C0(pArg2, pLocal2);
    }
    for (; !nLocal1 && pArg3; pArg3 = (Object_1436DA1D0*)pArg3->p00)
    {
        void* pLocal3 = pLocal2;
        void* pLocal4;
        if (pArg3->p48)
        {
            pLocal4 = sub_000000014367EF50((Object_14367EF50*)pLocal2);
            if (!pLocal4)
            {
                nLocal1 = 27;
            }
            if (!nLocal1)
            {
                nLocal1 = sub_00000001436DBC50(pLocal4, pArg3->p08, (long long)pArg3->n10);
            }
            if (!nLocal1)
            {
                pLocal3 = sub_000000014367EDF0(pArg1);
                if (!pLocal3)
                {
                    nLocal1 = 27;
                }
            }
            if (!nLocal1)
            {
                nLocal1 = sub_000000014367F5C0(pLocal4, pLocal3);
            }
        }
        Object_1436DA1D0_1* pLocal5 = (Object_1436DA1D0_1*)pArg3;
        for (; !nLocal1 && pLocal5; pLocal5 = (Object_1436DA1D0_1*)pLocal5->p48)
        {
            pLocal4 = sub_000000014367EF50((Object_14367EF50*)pLocal3);
            if (!pLocal4)
            {
                nLocal1 = 27;
            }
            if (!nLocal1)
            {
                nLocal1 = sub_000000014367F5F0((Object_14367F5F0*)pLocal4, pLocal5->p40, 0);
            }
            if (!nLocal1 && pLocal5->p38)
            {
                nLocal1 = sub_000000014367F110((Object_14367F110*)pLocal4, pLocal5->p38);
            }
            if (!nLocal1 && !pArg3->p48)
            {
                nLocal1 = sub_00000001436DBC50(pLocal4, pArg3->p08, (long long)pArg3->n10);
            }
            if (!nLocal1)
            {
                void* pLocal6 = (void*)(long long)pArg3->n20;
                if (pArg3->n50 & 128)
                {
                    pLocal6 = pArg3->p68;
                }
                if (!pLocal6)
                {
                    pLocal6 = (void*)0xFFFFFFFFFFFFFFFFULL;
                }
                if (pArg3->n50 & 3)
                {
                    if (!strcmp((const char*)pLocal5->p18, (const char*)g_0000000149AE40B4))
                    {
                        nLocal1 = sub_000000014367F520((Object_14367F520*)pLocal4, (void*)0xFFFFFFFFFFFFFFFFULL, (void*)sub_0000000143AE8760, (void*)sub_0000000143AE93C0, 0, __acrt_iob_func(0));
                    }
                    else
                    {
                        nLocal1 = sub_000000014367F370((Object_143682950*)pLocal4, pLocal5->p18);
                    }
                    if (!nLocal1 && pArg3->n50 & 2)
                    {
                        nLocal1 = sub_000000014367F080((Object_14367F080*)pLocal4, 0);
                    }
                }
                else
                {
                    if (pArg3->n50 & 16)
                    {
                        nLocal1 = sub_000000014367F250(pLocal4, pArg3->p28, (void*)(long long)(pArg3->n30 ? pArg3->n30 : -1));
                    }
                    else
                    {
                        if (pArg3->n50 & 64)
                        {
                            nLocal1 = sub_000000014367F520((Object_14367F520*)pLocal4, pLocal6, pArg4, 0, 0, pArg3->p60);
                        }
                        else
                        {
                            nLocal1 = sub_000000014367F250(pLocal4, pArg3->p18, pLocal6);
                        }
                    }
                }
            }
            if (!nLocal1 && pArg3->p58 && (pArg3->p48 || pArg3->n50 & 81))
            {
                nLocal1 = sub_000000014367F080((Object_14367F080*)pLocal4, pArg3->p58);
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014367F7B0((Object_143682950*)pArg2);
    }
    return nLocal1;
}
