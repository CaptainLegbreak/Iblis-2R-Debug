// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DDDBF0;
struct Object_143DDDBF0_1;
struct sub_0000000140FC3E90_Object;
struct Object_143DDDBF0_1
{
    char _unk0x00[0xA978];
    unsigned char nA978;                    // 0xA978
    char _unk0xA979[0x117];
    void* pAA90;                            // 0xAA90
    unsigned char nAA98;                    // 0xAA98
};
struct Object_143DDDBF0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x94];
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x2F];
    short nD8;                              // 0xD8
    char _unk0xDA[0x6];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x27];
    int n108;                               // 0x108
    char _unk0x10C[0x2C];
    unsigned char n138;                     // 0x138
};
struct sub_0000000140FC3E90_Object
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, short, void*, int, void*, bool, void*, bool);
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90

// 0x0000000143DDDBF0
void sub_0000000143DDDBF0(Object_143DDDBF0* pArg1, Object_143DDDBF0_1* pArg2)
{
    if (pArg1->n08 == 2)
    {
        sub_0000000140FC3E90_Object* pLocal1 = sub_0000000140FC3E90();
        pLocal1->Slot5(sub_000000014033DC20(&pArg1->nA8), pArg1->nD8, &pArg1->nE0, pArg1->n108, pArg2->pAA90, *(bool*)&pArg2->nAA98, sub_000000014033DC20(&pArg2->nA978), *(bool*)&pArg1->n138);
        pArg1->nA0 = 2;
    }
}
