// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14348CAF0;
struct Object_14348CAF0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual char Slot6(int);
};

// 0x000000014348CAF0
int sub_000000014348CAF0(Object_14348CAF0* pArg1, unsigned short* pArg2, int nArg3)
{
    unsigned short nLocal1 = pArg2[nArg3 - 1];
    if (nLocal1 >= 0xDC00 && nLocal1 <= 0xDFFF && nArg3 >= 2)
    {
        unsigned short nLocal2 = pArg2[nArg3 - 2];
        if ((nLocal2 & 0xFFFFFC00) == 0xD800)
            return pArg1->Slot6((nLocal2 << 10) + nLocal1 - 0x35FDC00) ? 2 : -2;
    }
    return pArg1->Slot6(nLocal1) ? 1 : -1;
}
