// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351D130;
struct Object_14351D130_1;
struct Object_14351D130_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(int);
    virtual int Slot3();
};
struct Object_14351D130
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_00000001434D8970(void*, void*, void*);   // 0x00000001434D8970
void* sub_00000001434FA650(void*);   // 0x00000001434FA650
void* sub_000000014351D490(void*);   // 0x000000014351D490

// 0x000000014351D130
bool sub_000000014351D130(Object_14351D130* pArg1, void* pArg2, long long nArg3, long long nArg4, long long* pArg5)
{
    if (nArg3 < 0)
        return false;
    unsigned int nLocal1 = (unsigned int)nArg3;
    if ((unsigned long long)nLocal1 != nArg3)
        return false;
    void* pLocal2 = sub_000000014351D490(&pArg1->n18);
    Object_14351D130_1* pLocal3 = (Object_14351D130_1*)sub_00000001434FA650(&pArg1->n18);
    unsigned int nLocal4 = pLocal3->Slot3();
    if (!pArg5)
    {
        if ((unsigned long long)nLocal1 + nArg4 > (unsigned long long)nLocal4)
            return false;
    }
    else
    {
        if (nLocal1 > nLocal4)
            return false;
        nArg4 -= (long long)((long long)((unsigned long long)nLocal1 + nArg4 - (unsigned long long)nLocal4) < 0 ? nullptr : (void*)((unsigned long long)nLocal1 + nArg4 - (unsigned long long)nLocal4));
        *pArg5 = nArg4;
    }
    pLocal3->Slot2(nLocal1);
    sub_00000001434D8970(pLocal2, pArg2, (void*)nArg4);
    return true;
}
