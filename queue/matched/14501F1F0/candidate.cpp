// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14501F1F0;
struct Object_14501F1F0_1;
struct Object_14501F1F0_2;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14501F1F0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
};
struct Object_14501F1F0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_14501F1F0
{
    char _unk0x00[0xE0];
    Object_14501F1F0_2* pE0;                // 0xE0
    char _unk0xE8[0x10];
    Object_14501F1F0_1* pF8;                // 0xF8
    char _unk0x100[0x68];
    unsigned char n168;                     // 0x168
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_000000014103BE40(void*, void*);   // 0x000000014103BE40
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_0000000145126560();   // 0x0000000145126560
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x000000014501F1F0
void sub_000000014501F1F0(Object_14501F1F0* pArg1, void* pArg2)
{
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\export.cpp", 258);
        sub_0000000144FEBC80();
    }
    pArg1->pF8->Slot3();
    pArg1->pE0->Slot8();
    if (pArg2)
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            Object_145127D70 tLocal1;
            sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\export.cpp", 265);
            void* pLocal2 = sub_00000001403BD1A0(sub_000000014487F600(&tLocal1.n68, (char*)pArg1 - 8), (void*)" Interface Start: ");
            void* pLocal3 = pArg2;
            sub_00000001403BD1A0(pLocal2, pLocal3);
            sub_0000000145127F90((Object_145127F90*)(&tLocal1));
        }
        void* pLocal4 = &pArg1->n168;
        sub_000000014103BE40(pLocal4, &pArg2);
    }
}
