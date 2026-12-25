// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450D8750;
struct Object_145119960;
struct Object_145119960_1;
struct Object_145119960_2;
struct Object_145119960_3;
struct Object_145119960_4;
struct Object_145119960_5;
struct Object_145123C60_This;
struct Object_145123C60_This
{
    void* sub_0000000145123C60(void*);   // 0x0000000145123C60
    char _unk0x00[0x8];
};
struct Object_145119960_5
{
    void* _unk0x00[2];
};
struct Object_145119960_4
{
    void* _unk0x00[2];
};
struct Object_145119960_3
{
    void* _unk0x00[2];
};
struct Object_145119960_2
{
    void* _unk0x00[2];
};
struct Object_145119960_1
{
    void* _unk0x00[2];
};
struct Object_145119960
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1450D8750
{
    void* _unk0x00[2];
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_000000014506F770(void*, void*);   // 0x000000014506F770
void* sub_000000014509FC30(void*, void*, void*);   // 0x000000014509FC30
void* sub_00000001450D8750(Object_1450D8750*);   // 0x00000001450D8750
void* sub_00000001450E0630(void*);   // 0x00000001450E0630
void* sub_000000014511F740(void*);   // 0x000000014511F740
void* sub_000000014511F780(void*, void*);   // 0x000000014511F780
void* sub_0000000145122260(void*, void*, void*);   // 0x0000000145122260
void sub_0000000145122D20(void*);   // 0x0000000145122D20
void* sub_0000000145123280(void*, void*);   // 0x0000000145123280
bool sub_0000000145126560();   // 0x0000000145126560

// 0x0000000145119960
void sub_0000000145119960(Object_145119960* pArg1, void* pArg2)
{
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Var.cpp", 537);
        sub_0000000144FEBC80();
    }
    if (*(void**)sub_000000014511F740(&pArg1->n18) != pArg2)
    {
        void* pLocal1 = &pArg1->n18;
        Object_1450D8750 tLocal2;
        sub_0000000145123280(pLocal1, &tLocal2);
        Object_145119960_1 tLocal3;
        while (sub_000000014506F770(&tLocal2, ((Object_145123C60_This*)(&pArg1->n18))->sub_0000000145123C60(&tLocal3)))
        {
            if (*(void**)sub_00000001450D8750(&tLocal2) == pArg2)
            {
                void* pLocal4 = &pArg1->n18;
                Object_1450D8750 tLocal5;
                tLocal5 = tLocal2;
                Object_145119960_2 tLocal6;
                void* pLocal7 = sub_000000014509FC30(&tLocal6, &tLocal5, (void*)1);
                Object_145119960_3 tLocal8;
                Object_145119960_4 tLocal9;
                tLocal9 = *(Object_145119960_4*)sub_000000014511F780(pLocal7, &tLocal8);
                Object_145119960_4 tLocal10;
                tLocal10 = tLocal9;
                Object_145119960_5 tLocal11;
                sub_0000000145122260(pLocal4, &tLocal11, &tLocal10);
                break;
            }
            sub_00000001450E0630(&tLocal2);
        }
        return;
    }
    sub_0000000145122D20(&pArg1->n18);
}
