// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A48000;
struct Object_142A48000_1;
struct Object_142A48000_1
{
    char _unk0x00[0x20];
};
struct Object_142A48000
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3();
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x37];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xCF];
    unsigned char n118;                     // 0x118
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
bool sub_00000001419C5DC0(void*, void*, int);   // 0x00000001419C5DC0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
int sub_0000000142A4ACB0(void*, int);   // 0x0000000142A4ACB0

// 0x0000000142A48000
bool sub_0000000142A48000(Object_142A48000* pArg1)
{
    if (!pArg1->n08)
    {
        void* pLocal1;
        return (pLocal1 = &pArg1->n118, sub_0000000142A4ACB0(pLocal1, pArg1->Slot3())) != sub_0000000142A47E70(pArg1);
    }
    else
    {
        Object_142A48000_1 tLocal2 = {};
        sub_00000001419C5DC0(sub_000000014033DC20(&pArg1->n48), &tLocal2, 32);
        return !sub_0000000140362490(&tLocal2, &pArg1->n10);
    }
}
