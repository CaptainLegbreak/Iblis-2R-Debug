// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BF580;
struct Object_1430BF580_1;
struct Object_1430BF580_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_1430BF580
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*, void*, void*);
    virtual void Slot4(void*, void*, void*);
};

int sub_00000001430C3A70(int);   // 0x00000001430C3A70
int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90

// 0x00000001430BF580
void sub_00000001430BF580(Object_1430BF580_1* pArg1, Object_1430BF580* pArg2, void* pArg3, int nArg4)
{
    if (sub_00000001430C3A70(sub_00000001430C3A90(nArg4, 512)))
    {
        void* pLocal1;
        pArg2->Slot3(&pLocal1, pArg3, &pArg1->n00);
    }
    if (sub_00000001430C3A70(sub_00000001430C3A90(nArg4, 0x400)))
    {
        void* pLocal2;
        pArg2->Slot4(&pLocal2, pArg3, &pArg1->n08);
    }
}
