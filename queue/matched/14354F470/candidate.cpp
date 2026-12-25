// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354F470;
struct Object_14354F470_1;
struct Object_14354F470_2;
struct Object_14354F470_2
{
    char _unk0x00[0x100];
};
struct Object_14354F470_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14354F470
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_000000014354F930(void*);   // 0x000000014354F930
void* sub_000000014354FC50(void*);   // 0x000000014354FC50
void sub_0000000143550820(void*, int);   // 0x0000000143550820
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
void sub_000000014378FA10(void*, void*);   // 0x000000014378FA10
int sub_000000014378FBB0(void*, int);   // 0x000000014378FBB0
void* sub_00000001437A1E20();   // 0x00000001437A1E20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014354F470
bool sub_000000014354F470(Object_14354F470_1* pArg1, int nArg2, void* pArg3, int nArg4)
{
    if (nArg2 == 0)
        nArg2 = ((Object_14354F470*)sub_00000001437A1E20())->n08;
    sub_0000000143550820(&pArg1->n18, nArg2);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        void* pLocal2 = sub_000000014354FC50(&pArg1->n18);
        int nLocal3 = sub_000000014378F7B0(pLocal2, (void*)sub_000000014354F930, pArg1, 0);
        int nLocal4 = nLocal3;
        if (!sub_000000014033AD30(&nLocal4))
        {
            Object_14354F470_2 tLocal5;
            sub_0000000143537150(&tLocal5, &nLocal4);
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\task_scheduler.cpp", 73, (char const*)"Failed to create thread pool thread. Got error (%u): %s", nLocal4, &tLocal5);
            return false;
        }
        sub_000000014378FA10(pLocal2, pArg3);
        sub_000000014378FBB0(pLocal2, nArg4);
    }
    return true;
}
