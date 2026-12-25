// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_14063BC00;
struct Object_14063BC00_1;
struct Object_14063BC00_2;
struct Object_14063BC00_3;
struct Object_14063BC00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14063BC00_1
{
    Object_14063BC00* p00;              // 0x00
};
struct Object_14063BC00_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_14063BC00_3
{
    void* p00;                          // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_000000014050C270(int);   // 0x000000014050C270
void* sub_000000014063BB70(int, int);   // 0x000000014063BB70
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x000000014063BC00
void sub_000000014063BC00(int nArg1, int nArg2)
{
    Object_14063BC00_3* pLocal1 = (Object_14063BC00_3*)sub_000000014050C270(nArg1);
    Object_14063BC00_2* pLocal2 = 0;
    if (!pLocal1)
    {
        return;
    }
    if (nArg1 == nArg2)
    {
        return;
    }
    pLocal2 = (Object_14063BC00_2*)sub_000000014063BB70(nArg1, nArg2);
    if (pLocal2)
    {
        return;
    }
    Object_14063BC00_1* pLocal3 = (Object_14063BC00_1*)FOG_GetAllocator();
    void* pLocal4 = pLocal3->p00->p08;
    pLocal2 = (Object_14063BC00_2*)((void* (*)(void*, int, int))pLocal4)(pLocal3, 16, 16);
    sub_00000001403361E0(pLocal2, (void*)16);
    pLocal2->n00 = nArg2;
    pLocal2->p08 = pLocal1->p00;
    pLocal1->p00 = pLocal2;
}
