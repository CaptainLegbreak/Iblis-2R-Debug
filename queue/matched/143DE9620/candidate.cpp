// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE8550;
struct Object_143DE9620;
struct Object_143DE9620_1;
struct Object_143DE9620_2;
struct Object_143DE9620_3;
struct Object_143DE9620_3
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143DE9620_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143DE9620_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143DE9620
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, void*);
    virtual bool Slot6();
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    long long n20;                          // 0x20
    void* p28;                              // 0x28
    char _unk0x30[0x10];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
};
struct Object_143CE8550
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    void* _unk0x10[2];
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143CAA8F0(void*);   // 0x0000000143CAA8F0
int sub_0000000143CE8550(void*, int, Object_143CE8550*);   // 0x0000000143CE8550
void sub_0000000143DE9AC0(void*, void*, void*);   // 0x0000000143DE9AC0
void sub_0000000143DE9C30(void*);   // 0x0000000143DE9C30
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230

// 0x0000000143DE9620
bool sub_0000000143DE9620(Object_143DE9620* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n48)
    {
        Object_143CE8550 tLocal1;
        sub_0000000143CAA8F0(&tLocal1);
        int nLocal2 = sub_0000000143CE8550(pArg2, 1, &tLocal1);
        if (nLocal2 != 1)
        {
            ((Object_143DE9620_1*)sub_0000000143DEA230(&pArg1->n40))->n28 = tLocal1.n00;
            ((Object_143DE9620_2*)sub_0000000143DEA230(&pArg1->n40))->p10 = tLocal1.p08;
            pArg1->n18 = 3;
        }
    }
    if (pArg1->n18 != 3)
        pArg1->Slot5(pArg2, pArg3);
    if (pArg1->n18 != 3)
    {
        void* pLocal3 = (void*)TIME_GetNanoseconds();
        if (pArg1->Slot6())
        {
            void* pLocal4;
            if ((pLocal4 = sub_000000014037A6E0(pLocal3, pArg1->p28), sub_0000000140755210((long long)pLocal4, pArg1->n20)))
            {
                sub_0000000143DE9AC0(pArg1, (void*)666, (void*)"Generic timeout error.");
                ((Object_143DE9620_3*)sub_0000000143DEA230(&pArg1->n40))->n28 = 1;
                pArg1->n18 = 3;
            }
        }
        else
            pArg1->p28 = pLocal3;
    }
    if (pArg1->n18 == 3)
        sub_0000000143DE9C30(pArg1);
    return pArg1->n18 == 3;
}
