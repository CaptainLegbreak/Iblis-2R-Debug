// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14348CE20;
struct Object_14348CE20
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual char Slot6(int);
};

int sub_0000000145347EF0(void*, int, void*, unsigned int, char);   // 0x0000000145347EF0

// 0x000000014348CE20
int sub_000000014348CE20(Object_14348CE20* pArg1, unsigned char* pArg2, int nArg3)
{
    int nLocal1 = pArg2[nArg3 - 1];
    if ((signed char)(unsigned char)nLocal1 >= 0)
        return pArg1->Slot6(nLocal1) ? 1 : -1;
    int nLocal2 = nArg3 - 1;
    nLocal1 = sub_0000000145347EF0(pArg2, 0, &nLocal2, nLocal1, -3);
    nArg3 -= nLocal2;
    return pArg1->Slot6(nLocal1) ? nArg3 : -nArg3;
}
