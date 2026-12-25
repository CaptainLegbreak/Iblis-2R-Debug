// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347AEB0;
struct Object_14347AEB0_1;
struct Object_14347AEB0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14347AEB0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void* Slot7(void*);
    char _unk0x08[0x40];
    int n48;                                // 0x48
};

void* sub_000000014347A910(void*, void*);   // 0x000000014347A910
void* sub_000000014347A940(void*, void*, void*, void*);   // 0x000000014347A940
void* sub_000000014347AA00(void*, void*);   // 0x000000014347AA00
char sub_000000014347AB50(int);   // 0x000000014347AB50

// 0x000000014347AEB0
void sub_000000014347AEB0(Object_14347AEB0* pArg1, void* pArg2, int* pArg3)
{
    void* pLocal1 = pArg1->Slot7(pArg3);
    if (pLocal1)
    {
        char cLocal2 = !(pArg1->n48 & 1) ? true : false;
        Object_14347AEB0_1* pLocal3 = nullptr;
        int nLocal4 = -1;
        while (pLocal3 = (Object_14347AEB0_1*)sub_000000014347A910(pLocal1, &nLocal4))
        {
            void* pLocal5 = pLocal3->p10;
            if (!cLocal2)
                sub_000000014347AA00(pArg2, pLocal5);
            else
            {
                sub_000000014347A940(pArg2, pLocal5, pArg1, pArg3);
                if (sub_000000014347AB50(*pArg3))
                    break;
            }
        }
    }
}
