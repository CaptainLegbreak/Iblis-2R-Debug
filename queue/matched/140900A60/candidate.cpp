// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140900A60;
struct Object_140900A60_1;
struct Object_140900A60_2;
struct Object_140900A60_2
{
    char _unk0x00[0x100];
};
struct Object_140900A60_1
{
    char _unk0x00[0x100];
};
struct Object_140900A60
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
};

void* sub_000000014054C360(void*, void*);   // 0x000000014054C360
void* sub_00000001409015B0(void*, void*);   // 0x00000001409015B0
void* sub_0000000140902D90(void*);   // 0x0000000140902D90
void* sub_0000000140903240(void*);   // 0x0000000140903240
int sub_0000000140903B90(long long);   // 0x0000000140903B90
void* sub_0000000140904B50(void*, void*);   // 0x0000000140904B50
void* sub_0000000140904C90(void*, void*);   // 0x0000000140904C90
void* sub_00000001409054B0(void*);   // 0x00000001409054B0

// 0x0000000140900A60
int sub_0000000140900A60(Object_140900A60* pArg1, char* pArg2)
{
    if (!pArg2 || !pArg2[0] || !pArg1->Slot8())
        return 0;
    void* pLocal1 = &pArg1->n50;
    void* pLocal2 = sub_0000000140904B50(pLocal1, pArg2);
    if (pLocal2)
        return 1;
    Object_140900A60_1 tLocal3;
    sub_00000001409015B0(&tLocal3, pArg2);
    sub_00000001409054B0(&tLocal3);
    void* pLocal4 = sub_0000000140903240(&pArg1->n50);
    void* pLocal6;
    for (void* pLocal5 = nullptr; (sub_0000000140903B90((long long)pLocal4) ? 0 : (pLocal6 = &pArg1->n50, (pLocal5 = sub_0000000140904C90(pLocal6, pLocal4), 1))) != 0; pLocal4 = pLocal5)
    {
        Object_140900A60_2 tLocal7;
        sub_00000001409015B0(&tLocal7, sub_0000000140902D90(pLocal4));
        sub_00000001409054B0(&tLocal7);
        if (sub_000000014054C360(&tLocal3, &tLocal7))
            return 1;
    }
    return 0;
}
