// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC7C20;
struct Object_144AC7C20_1;
struct Object_144AC7C20_2;
struct Object_144AC7C20_2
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
};
struct Object_144AC7C20_1
{
    void* _unk0x00[6];
};
struct Object_144AC7C20
{
    char _unk0x00[0x188];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x3F];
    unsigned char n1C8;                     // 0x1C8
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
int sub_0000000144AC6510(void*, int, int, int, int, void*);   // 0x0000000144AC6510
bool sub_0000000144AD2DE0(void*);   // 0x0000000144AD2DE0
bool sub_0000000144AD2E20(void*);   // 0x0000000144AD2E20
void* sub_0000000144AD2F50(void*);   // 0x0000000144AD2F50
bool sub_0000000144B14A30(int);   // 0x0000000144B14A30
void* sub_0000000144B198D0(void*, void*);   // 0x0000000144B198D0

// 0x0000000144AC7C20
int sub_0000000144AC7C20(Object_144AC7C20* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, Object_144AC7C20_2* pArg6, int nArg7)
{
    if (!sub_0000000144AD2DE0(&pArg1->n188))
        return -1;
    void* pLocal1;
    if (sub_0000000144AD2E20(&pArg1->n1C8) && (pLocal1 = sub_0000000144AD2F50(&pArg1->n1C8), sub_0000000144B198D0(pLocal1, pArg2)) > nullptr)
        return 1;
    Object_144AC7C20_1 tLocal2;
    Object_144AC7C20_1* pLocal3 = &tLocal2;
    void* pLocal4 = D2Value1414FAA90Strc(pLocal3, pArg5);
    int nLocal5 = pArg6->Slot8();
    int nLocal6 = sub_0000000144AC6510(pArg1, nArg3, nArg4, nLocal5, nArg7, pLocal4);
    if (nLocal6 != 0)
    {
        if (sub_0000000144AD2E20(&pArg1->n1C8) && sub_0000000144B14A30(nLocal6))
            return 1;
        else
            return 2;
    }
    return 0;
}
