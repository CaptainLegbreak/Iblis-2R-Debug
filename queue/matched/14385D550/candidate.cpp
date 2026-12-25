// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14088B300;
struct Object_14088B300
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(int);
    virtual void Slot5();
    virtual void Slot6();
    virtual int Slot7();
};

void* sub_000000014088ADB0(void*);   // 0x000000014088ADB0
int sub_000000014088AEB0();   // 0x000000014088AEB0
bool sub_000000014088AF40(void*, void*);   // 0x000000014088AF40
void* sub_000000014088B300(Object_14088B300*);   // 0x000000014088B300
int sub_000000014088C920(void*);   // 0x000000014088C920

// 0x000000014385D550
int sub_000000014385D550(Object_14088B300* pArg1)
{
    if (sub_000000014088B300(pArg1) && (unsigned long long)sub_000000014088B300(pArg1) < (unsigned long long)sub_000000014088ADB0(pArg1))
        return sub_000000014088C920(sub_000000014088B300(pArg1));
    else
    {
        int nLocal1 = pArg1->Slot7();
        int nLocal2 = sub_000000014088AEB0();
        if (sub_000000014088AF40(&nLocal2, &nLocal1))
            return nLocal1;
        else
        {
            pArg1->Slot4(nLocal1);
            return nLocal1;
        }
    }
}
