// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143461F00;
struct Object_143461F00_1;
struct Object_143461F00_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143461F00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual int Slot14();
    char _unk0x08[0x140];
    void* p148;                             // 0x148
    char _unk0x150[0x18];
    Object_143461F00_1* p168;               // 0x168
    char _unk0x170[0x8];
    unsigned int n178;                      // 0x178
    char _unk0x17C[0x4];
    int* p180;                              // 0x180
    int n188;                               // 0x188
    int n18C;                               // 0x18C
};

void sub_0000000143418570(void*, void*);   // 0x0000000143418570
// iblis: differs the function keeps parameters of other sizes
void sub_00000001434636A0(void*);   // 0x00000001434636A0
int sub_00000001434645C0(void*, void*);   // 0x00000001434645C0
int sub_00000001434650F0(void*, int, int, char);   // 0x00000001434650F0

// 0x0000000143461F00
int sub_0000000143461F00(Object_143461F00* pArg1)
{
    if (pArg1->p180)
    {
        if (pArg1->n18C < pArg1->n188 - 1)
        {
            ++pArg1->n18C;
            int nLocal1 = pArg1->p180[pArg1->n18C];
            sub_0000000143418570(pArg1->p148, (void*)(long long)nLocal1);
            return nLocal1;
        }
        else
            sub_00000001434636A0(pArg1);
    }
    int nLocal2 = pArg1->Slot14();
    pArg1->n178 = 0;
    int nLocal3 = sub_00000001434645C0(pArg1, pArg1->p168->p08);
    if (pArg1->n178 > 0)
        nLocal3 = sub_00000001434650F0(pArg1, nLocal2, nLocal3, 0);
    return nLocal3;
}
