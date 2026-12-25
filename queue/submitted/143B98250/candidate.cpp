// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B98250;
struct Object_143B98250_1;
struct Object_143B98250_2;
struct Object_143B98250_3;
struct Object_143B98250_4;
struct Object_143B98250
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8848];
    int n8868;                          // 0x8868
    char _unk0x886C[0x4];
};
struct Object_143B98250_1
{
    void* p00;                          // 0x00
};
struct Object_143B98250_2
{
    int n00;                            // 0x00
};
struct Object_143B98250_3
{
    int n00;                            // 0x00
};
struct Object_143B98250_4
{
    int n00;                            // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" void free(void*);
void* sub_0000000143AB1470(void*, unsigned long long);   // 0x0000000143AB1470
int sub_0000000143B980F0(void*);   // 0x0000000143B980F0
int sub_0000000143B98930(void*);   // 0x0000000143B98930
void* sub_0000000143B98950(void*);   // 0x0000000143B98950
void* sub_0000000143B9A1F0(void*, int, int, int, int);   // 0x0000000143B9A1F0
void* sub_0000000143BABA90(void*, void*, void*, int, void*);   // 0x0000000143BABA90

// 0x0000000143B98250
void* sub_0000000143B98250(void* pArg1, Object_143B98250_1* pArg2, Object_143B98250_2* pArg3, Object_143B98250_3* pArg4, Object_143B98250_4* pArg5, void* pArg6, int nArg7)
{
    if (sub_0000000143B980F0(pArg1))
    {
        int nLocal1 = 0;
        void* pLocal2 = 0;
        void* pLocal3 = 0;
        void* pLocal4 = 0;
        Object_143B98250 tLocal5;
        memset(&tLocal5, 0, 0x8870);
        if (pArg2)
        {
            pArg2->p00 = 0;
        }
        do
        {
            pLocal2 = sub_0000000143BABA90(pArg1, &tLocal5, pArg6, nArg7, pLocal4);
            if (pLocal2 == pArg1)
            {
                pLocal2 = 0;
            }
            if (pLocal2)
            {
                pArg3->n00 = tLocal5.n00;
                pArg4->n00 = tLocal5.n04;
                ++nLocal1;
                int nLocal6 = tLocal5.n00 * tLocal5.n04 << 2;
                if (pLocal3)
                {
                    pLocal3 = sub_0000000143AB1470(pLocal3, (long long)(nLocal1 * nLocal6));
                    if (pArg2)
                    {
                        pArg2->p00 = sub_0000000143AB1470(pArg2->p00, (long long)nLocal1 << 2);
                    }
                }
                else
                {
                    pLocal3 = sub_0000000143B98950((void*)(long long)(nLocal1 * nLocal6));
                    if (pArg2)
                    {
                        pArg2->p00 = sub_0000000143B98950((void*)((long long)nLocal1 << 2));
                    }
                }
                memcpy(&((char*)pLocal3)[(nLocal1 - 1) * nLocal6], pLocal2, (long long)nLocal6);
                if (nLocal1 >= 2)
                {
                    pLocal4 = (char*)pLocal3 - (long long)(nLocal6 << 1);
                }
                if (pArg2)
                {
                    ((int*)pArg2->p00)[(unsigned int)(nLocal1 - 1)] = tLocal5.n8868;
                }
            }
        } while (pLocal2);
        free(tLocal5.p08);
        free(tLocal5.p18);
        free(tLocal5.p10);
        if (nArg7 && nArg7 != 4)
        {
            pLocal3 = sub_0000000143B9A1F0(pLocal3, 4, nArg7, nLocal1 * tLocal5.n00, tLocal5.n04);
        }
        pArg5->n00 = nLocal1;
        return pLocal3;
    }
    else
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"not GIF") ? 0 : 0);
    }
}
