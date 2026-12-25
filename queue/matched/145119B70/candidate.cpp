// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145119B70;
struct Object_145119B70_1;
struct Object_145119B70_1
{
    char _unk0x00[0x28];
};
struct Object_145119B70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void sub_00000001450F1200(void*, void*);   // 0x00000001450F1200
void* sub_000000014511F9F0(void*);   // 0x000000014511F9F0
void sub_000000014511FB50(void*);   // 0x000000014511FB50
bool sub_0000000145121570(void*);   // 0x0000000145121570
void* sub_00000001451216E0(void*);   // 0x00000001451216E0
void sub_0000000145122EA0(void*, void*);   // 0x0000000145122EA0
void* sub_0000000145124CF0(void*);   // 0x0000000145124CF0
bool sub_0000000145126560();   // 0x0000000145126560

// 0x0000000145119B70
void sub_0000000145119B70(Object_145119B70* pArg1, void* pArg2)
{
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Var.cpp", 517);
        sub_0000000144FEBC80();
    }
    void* pLocal1 = &pArg1->n18;
    sub_0000000145122EA0(pLocal1, &pArg2);
    if (sub_0000000145124CF0(&pArg1->n18) == (void*)1)
    {
        Object_145119B70* pLocal2 = pArg1;
        Object_145119B70_1* pLocal3 = (Object_145119B70_1*)sub_000000014511F9F0(pLocal2);
        for (Object_145119B70_1* pLocal4 = (Object_145119B70_1*)sub_00000001451216E0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_145119B70_1* pLocal5 = pLocal3;
            sub_00000001450F1200(pLocal5, pArg2);
        }
        sub_000000014511FB50(&pArg1->n00);
        return;
    }
    if (sub_0000000145121570(&pArg1->n00))
        return;
    sub_0000000145039870((void*)"ASSERT(m_pendingList.empty())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Var.cpp", 531);
    sub_0000000144FEBC80();
}
