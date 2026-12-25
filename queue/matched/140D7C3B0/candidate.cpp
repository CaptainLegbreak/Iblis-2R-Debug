// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D7C3B0;
struct Object_140D7C3B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};

void* sub_0000000140343850(void*, void*);   // 0x0000000140343850

// 0x0000000140D7C3B0
void sub_0000000140D7C3B0(Object_140D7C3B0* pArg1, long long nArg2)
{
    if (nArg2 != 0)
    {
        void* pLocal1 = (void*)8;
        long long nLocal2 = (long long)sub_0000000140343850((void*)8, pLocal1);
        unsigned long long* pLocal3 = (unsigned long long*)(nArg2 - nLocal2);
        unsigned long long nLocal4 = *pLocal3;
        for (unsigned long long nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
        {
        }
        pArg1->Slot4(pLocal3);
    }
}
