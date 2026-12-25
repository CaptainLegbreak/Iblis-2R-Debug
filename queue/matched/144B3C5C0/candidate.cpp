// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B3C5C0;
struct Object_144B3C5C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int Slot4(void*, void*);
};

int sub_0000000144B3C340(void*);   // 0x0000000144B3C340
void sub_0000000144B3CCF0(void*, unsigned char, int);   // 0x0000000144B3CCF0
int sub_0000000144B3CD70(void*, int);   // 0x0000000144B3CD70

// 0x0000000144B3C5C0
int sub_0000000144B3C5C0(Object_144B3C5C0* pArg1, long long nArg2, unsigned long long nArg3, unsigned long long* pArg4)
{
    if (sub_0000000144B3C340(pArg1) != 1)
        return 1;
    long long nLocal1 = nArg2;
    unsigned long long nLocal2 = 0;
    int nLocal3 = 3;
    while (nLocal2 < nArg3)
    {
        int nLocal4 = pArg1->Slot4((void*)nLocal1, (void*)(nArg3 - nLocal2));
        if (nLocal4 > 0)
        {
            nLocal2 += (long long)nLocal4;
            nLocal1 += (long long)nLocal4;
        }
        else
        {
            int nLocal5 = sub_0000000144B3CD70(pArg1, 2);
            --nLocal3;
            if (nLocal3 <= 0 || nLocal5 != 1000)
            {
                if (sub_0000000144B3CD70(pArg1, 2) != 1000)
                    sub_0000000144B3CCF0(pArg1, 1, 0);
                if (pArg4)
                    *pArg4 = nLocal2;
                return 1;
            }
        }
    }
    if (pArg4)
        *pArg4 = nLocal2;
    return 0;
}
