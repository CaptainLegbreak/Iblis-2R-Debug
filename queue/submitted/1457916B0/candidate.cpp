// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457916B0;
struct Object_1457916B0_1;
struct Object_1457916B0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(double);
};
struct Object_1457916B0
{
    void* _unk0x00[3];
};

void sub_0000000145794F40(void*);   // 0x0000000145794F40
bool sub_00000001457956E0(void*);   // 0x00000001457956E0
bool sub_0000000145795700(void*);   // 0x0000000145795700
void* sub_0000000145795740(void*);   // 0x0000000145795740
void* sub_00000001457957F0(void*);   // 0x00000001457957F0
void* sub_0000000145797F00(void*, void*);   // 0x0000000145797F00

// 0x00000001457916B0
unsigned char sub_00000001457916B0(void* pArg1, void* pArg2, double dArg3)
{
    if (!sub_00000001457956E0(pArg2))
        return 0;
    void* pLocal1 = sub_00000001457957F0(pArg2);
    Object_1457916B0 tLocal2;
    sub_0000000145797F00(pLocal1, &tLocal2);
    Object_1457916B0* pLocal3 = &tLocal2;
    if (!sub_0000000145795700(pLocal3))
    {
        unsigned char nLocal4 = 0;
        sub_0000000145794F40(&tLocal2);
        return nLocal4;
    }
    Object_1457916B0_1* pLocal5 = (Object_1457916B0_1*)sub_0000000145795740(pLocal3);
    pLocal5->Slot4(dArg3);
    unsigned char nLocal6 = 1;
    sub_0000000145794F40(&tLocal2);
    return nLocal6;
}
