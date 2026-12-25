// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14511F740;
struct Object_1451106F0;
struct Object_1451106F0_1;
struct Object_1451106F0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1451106F0_1
{
    void* p00;                          // 0x00
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_000000014511F740(Object_14511F740*);   // 0x000000014511F740
bool sub_0000000145121530(void*);   // 0x0000000145121530
bool sub_0000000145126560();   // 0x0000000145126560

// 0x00000001451106F0
void* sub_00000001451106F0(Object_1451106F0* pArg1)
{
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Var.cpp", 561);
        sub_0000000144FEBC80();
    }
    if (!sub_0000000145121530(&pArg1->n18))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(!m_varModules.empty())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Var.cpp", 562);
        sub_0000000144FEBC80();
    }
    void* pLocal2 = (void*)((long long)((Object_1451106F0_1*)sub_000000014511F740((Object_14511F740*)(&pArg1->n18)))->p00);
    if (pLocal2)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(module)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Var.cpp", 565);
        sub_0000000144FEBC80();
    }
    return pLocal2;
}
