// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B98120;
struct Object_143B98120_1;
struct Object_143B98120_2;
struct Object_143B98120
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8850];
};
struct Object_143B98120_1
{
    int n00;                            // 0x00
};
struct Object_143B98120_2
{
    int n00;                            // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
extern "C" void free(void*);
void* sub_0000000143B9A1F0(void*, int, int, int, int);   // 0x0000000143B9A1F0
void* sub_0000000143BABA90(void*, void*, void*, int, void*);   // 0x0000000143BABA90

// 0x0000000143B98120
void* sub_0000000143B98120(void* pArg1, Object_143B98120_1* pArg2, Object_143B98120_2* pArg3, void* pArg4, int nArg5)
{
    void* pLocal1 = 0;
    Object_143B98120 tLocal2;
    memset(&tLocal2, 0, 0x8870);
    pLocal1 = sub_0000000143BABA90(pArg1, &tLocal2, pArg4, nArg5, 0);
    if (pLocal1 == pArg1)
    {
        pLocal1 = 0;
    }
    if (pLocal1)
    {
        pArg2->n00 = tLocal2.n00;
        pArg3->n00 = tLocal2.n04;
        if (nArg5 && nArg5 != 4)
        {
            pLocal1 = sub_0000000143B9A1F0(pLocal1, 4, nArg5, tLocal2.n00, tLocal2.n04);
        }
    }
    free(tLocal2.p18);
    free(tLocal2.p10);
    return pLocal1;
}
