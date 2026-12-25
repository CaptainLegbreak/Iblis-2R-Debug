// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE9940;
struct Object_143DE9940_1;
struct Object_143DE9940_1
{
    char _unk0x00[0x100];
};
struct Object_143DE9940
{
    virtual void Slot0();
    virtual void* Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_00000001437AAAE0(void*, void*, void*);   // 0x00000001437AAAE0
void* sub_0000000143DE9E40(void*);   // 0x0000000143DE9E40

// 0x0000000143DE9940
void sub_0000000143DE9940(Object_143DE9940* pArg1)
{
    if (sub_0000000142959C00((char const*)pArg1->Slot1(), 32))
    {
        sub_000000014294E2D0((void*)"State: %s", sub_0000000143DE9E40(pArg1));
        if (pArg1->n18 > 0)
        {
            void* pLocal1 = (void*)TIME_GetNanoseconds();
            void* pLocal2 = sub_000000014037A6E0(pLocal1, pArg1->p28);
            Object_143DE9940_1 tLocal3;
            sub_00000001437AAAE0(&tLocal3, (void*)256, pLocal2);
            sub_000000014294E2D0((void*)"Time: %s", &tLocal3);
        }
        pArg1->Slot7();
    }
}
