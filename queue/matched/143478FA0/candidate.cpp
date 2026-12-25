// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143427990;
struct Object_143478FA0;
struct Object_143478FA0_1;
struct Object_143478FA0_2;
struct Object_143478FA0
{
    int n00;                            // 0x00
};
struct Object_143478FA0_1
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x8];
    void* p68;                          // 0x68
};
struct Object_143478FA0_2
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};
struct Interface_143478FA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*);
};

void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143427990(Object_143427990*, int);   // 0x0000000143427990
char sub_0000000143476060(int);   // 0x0000000143476060
void* sub_0000000143479FE0(void**, void*);   // 0x0000000143479FE0
void* sub_000000014347A490(void*, int);   // 0x000000014347A490

// 0x0000000143478FA0
void* sub_0000000143478FA0(Object_143478FA0_1* pArg1, Object_143478FA0* pArg2)
{
    if (sub_0000000143476060(pArg2->n00))
    {
        return 0;
    }
    Object_143478FA0_2* pLocal1 = (Object_143478FA0_2*)pArg1;
    if (!pArg1->p68)
    {
        void* pLocal2 = operator new(88);
        pLocal1->p68 = pLocal2 ? sub_0000000143479FE0((void**)pLocal2, pArg2) : 0;
        if (!pArg1->p68)
        {
            pArg2->n00 = 7;
        }
        else
        {
            if (pArg1->p58)
            {
                int nLocal3 = sub_00000001433FEE50(pArg1->p58);
                while ((--nLocal3, nLocal3 >= 0))
                {
                    void* pLocal4 = pArg1->p58;
                    void* pLocal5 = sub_0000000143427990((Object_143427990*)pLocal4, nLocal3);
                    ((Interface_143478FA0*)pLocal5)->vf3(pArg1->p68, pArg2);
                }
                if (sub_0000000143476060(pArg2->n00))
                {
                    void* pLocal6 = pArg1->p68;
                    void* pLocal7;
                    if (pLocal6)
                    {
                        pLocal7 = sub_000000014347A490(pLocal6, 1);
                    }
                    else
                    {
                        pLocal7 = 0;
                    }
                    pLocal1->p68 = 0;
                }
            }
        }
    }
    return pArg1->p68;
}
