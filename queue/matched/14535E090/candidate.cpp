// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Filter_1413B03F0;
struct Object_14535E090;
struct Object_14535E090_1;
struct Object_14535E090_2;
struct Object_14535E090_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14535E090_1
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
struct Object_14535E090
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int n04;                                // 0x04
};

int sub_000000014535E2E0(void*);   // 0x000000014535E2E0
bool sub_000000014535E620(void*, void*, void*);   // 0x000000014535E620
void* sub_0000000145360340(void*);   // 0x0000000145360340
void* sub_0000000145360680(void*);   // 0x0000000145360680
void sub_00000001453618B0(Filter_1413B03F0*, int, char const*);   // 0x00000001453618B0

// 0x000000014535E090
void* sub_000000014535E090(Object_14535E090_2* pArg1, long long* pArg2, void* pArg3)
{
    Object_14535E090 tLocal1;
    sub_0000000145360340(&tLocal1);
    Object_14535E090_1* pLocal2 = (Object_14535E090_1*)sub_0000000145360680(&pArg1->n08);
    switch (pLocal2->Slot8())
    {
    case 0:
        sub_00000001453618B0((Filter_1413B03F0*)sub_0000000145360680(&pArg1->n08), 1, (char const*)"Finished SSL Handshake");
        tLocal1.n00 = 1;
        tLocal1.n04 = sub_000000014535E2E0(pArg1);
        break;
    case 1:
        if (sub_000000014535E620(pArg1, pArg3, &tLocal1))
        {
            sub_000000014535E090(pArg1, pArg2, pArg3);
            return pArg2;
        }
        break;
    case 2:
        tLocal1.n00 = 1;
        tLocal1.n04 = 5;
    }
    *pArg2 = *(long long*)&tLocal1;
    return pArg2;
}
