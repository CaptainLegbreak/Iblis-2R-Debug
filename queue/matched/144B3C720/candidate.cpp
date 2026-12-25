// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B3C8F0;
struct Object_144B3C8F0
{
    virtual void Slot0();
    virtual bool Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual int Slot5(void*, void*);
};

int sub_0000000144B3C340(void*);   // 0x0000000144B3C340
void sub_0000000144B3C360(void*, int);   // 0x0000000144B3C360
int sub_0000000144B3C380(void*);   // 0x0000000144B3C380
void sub_0000000144B3C8F0(Object_144B3C8F0*, int);   // 0x0000000144B3C8F0
void sub_0000000144B3CCF0(void*, unsigned char, int);   // 0x0000000144B3CCF0
int sub_0000000144B3CD70(void*, int);   // 0x0000000144B3CD70

// 0x0000000144B3C720
int sub_0000000144B3C720(Object_144B3C8F0* pArg1, void* pArg2, void* pArg3, void** pArg4)
{
    if (sub_0000000144B3C340(pArg1) != 1)
        return 1;
    if (!pArg1->Slot1())
        return 1022;
    int nLocal1;
    do
    {
        nLocal1 = pArg1->Slot5(pArg2, pArg3);
        if (nLocal1 < 0)
        {
            int nLocal2;
            if ((nLocal2 = sub_0000000144B3CD70(pArg1, 3)) != 1000)
                break;
        }
        else if (nLocal1 == 0)
        {
            sub_0000000144B3C8F0(pArg1, 2);
            return 1;
        }
    } while (nLocal1 < 0);
    if (nLocal1 < 0)
    {
        sub_0000000144B3C360(pArg1, sub_0000000144B3CD70(pArg1, 3));
        if (sub_0000000144B3C380(pArg1) != 1000)
            sub_0000000144B3CCF0(pArg1, 1, 0);
        return 1;
    }
    else
    {
        if (pArg4)
            *pArg4 = (void*)(long long)nLocal1;
        return 0;
    }
}
