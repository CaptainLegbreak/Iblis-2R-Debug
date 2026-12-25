// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A28350;
struct Object_142A28350
{
    virtual void* Slot0(int);
    unsigned char n08;                      // 0x08
};

int sub_00000001413ECDE0(void*);   // 0x00000001413ECDE0

// 0x0000000142A28350
void sub_0000000142A28350(Object_142A28350* pArg1)
{
    if (!sub_00000001413ECDE0(&pArg1->n08))
    {
        Object_142A28350* pLocal1 = pArg1;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = pLocal1->Slot0(1);
            return;
        }
        pLocal2 = nullptr;
    }
}
