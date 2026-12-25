// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143427D50;
struct Object_143475BE0;
struct Object_143475BE0_1;
struct Object_143475BE0
{
    int n00;                            // 0x00
};
struct Object_143475BE0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_143475BE0
{
    virtual void* vf0(int);
};

extern char g_000000014B079D68[];   // 0x000000014B079D68
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
void sub_0000000143427D50(Object_143427D50*, int);   // 0x0000000143427D50
char sub_0000000143476030(int);   // 0x0000000143476030

// 0x0000000143475BE0
void sub_0000000143475BE0(Object_143475BE0_1* pArg1, void* pArg2, Object_143475BE0* pArg3)
{
    if (sub_0000000143476030(pArg3->n00))
    {
        if (!pArg2)
        {
            pArg3->n00 = 1;
            return;
        }
        void* pLocal1;
        sub_0000000143424F60(&pLocal1, g_000000014B079D68);
        if (pArg1->p08)
        {
            int nLocal2 = 0;
            int nLocal3 = sub_00000001433FEE50(pArg1->p08);
            for (; nLocal2 < nLocal3; ++nLocal2)
            {
                void* pLocal4 = pArg1->p08;
                void* pLocal5 = sub_0000000143427990(pLocal4, nLocal2);
                if (pArg2 == pLocal5)
                {
                    void* pLocal6 = pArg1->p08;
                    sub_0000000143427D50((Object_143427D50*)pLocal6, nLocal2);
                    if (!sub_00000001433FEE50(pArg1->p08))
                    {
                        void* pLocal7 = pArg1->p08;
                        void* pLocal8;
                        if (pLocal7)
                        {
                            pLocal8 = ((Interface_143475BE0*)pLocal7)->vf0(1);
                        }
                        else
                        {
                            pLocal8 = 0;
                        }
                        pArg1->p08 = 0;
                    }
                    sub_0000000143424FD0(&pLocal1);
                    return;
                }
            }
        }
        sub_0000000143424FD0(&pLocal1);
    }
}
