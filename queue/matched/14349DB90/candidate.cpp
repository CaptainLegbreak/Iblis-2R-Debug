// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349DB90;
struct Object_14349DB90_1;
struct Object_14349DB90_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual char Slot6(int);
};
struct Object_14349DB90
{
    char _unk0x00[0x8];
    Object_14349DB90_1* ap08[1];            // 0x08
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
int sub_0000000143415A10(int, int);   // 0x0000000143415A10
void* sub_0000000143439DC0(void*);   // 0x0000000143439DC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014347D380(void*, int, int, void*);   // 0x000000014347D380

// 0x000000014349DB90
void sub_000000014349DB90(Object_14349DB90* pArg1, int nArg2, int nArg3)
{
    if (nArg3 >= 0 && nArg3 < 4)
    {
        if (!pArg1->ap08[nArg3])
        {
            void* pLocal1 = sub_00000001433D7BB0((void*)88);
            pArg1->ap08[nArg3] = pLocal1 ? (Object_14349DB90_1*)sub_0000000143439DC0(pLocal1) : nullptr;
            if (!pArg1->ap08[nArg3])
                return;
        }
        if (!pArg1->ap08[nArg3]->Slot6(nArg2))
        {
            int nLocal2 = 0;
            int nLocal3 = sub_0000000143415A10(nArg2, 0x100A);
            Object_14349DB90_1* pLocal4 = pArg1->ap08[nArg3];
            sub_000000014347D380(pLocal4, 0x100A, nLocal3, &nLocal2);
        }
    }
}
