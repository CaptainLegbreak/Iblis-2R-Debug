// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14327F170;
struct Object_14327F170_1;
struct Object_14327F170_2;
struct Object_14327F170_3;
struct Object_14327F170_3
{
    void* _unk0x00[25];
};
struct Object_14327F170_2
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct Object_14327F170_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*, void*);
};
struct Object_14327F170
{
    void* p00;                              // 0x00
    void* ap08[1];                          // 0x08
    void* _unk0x10[23];
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0

// 0x000000014327F170
void* sub_000000014327F170(Object_14327F170_1* pArg1, Object_14101D360* pArg2, Object_14327F170_2* pArg3, void** pArg4, void** pArg5)
{
    Object_14327F170 tLocal1 = {};
    void* pLocal2;
    pArg1->Slot2(&pLocal2, pArg3, &tLocal1);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal2)))
    {
        pArg2->p00 = pLocal2;
        return pArg2;
    }
    *pArg4 = tLocal1.p00;
    for (unsigned int nLocal3 = 0; nLocal3 < pArg3->n10; ++nLocal3)
    {
        Object_14327F170_3 tLocal4;
        pArg5[(unsigned long long)nLocal3] = tLocal1.ap08[(unsigned long long)nLocal3];
    }
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
