// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BEEDA0;
struct Object_140BEEDA0_1;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140BEEDA0_1
{
    char _unk0x00[0x18];
    ROOM* p18;                              // 0x18
    void* p20;                              // 0x20
    Object_140BEEDA0* p28;                  // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_140BEEDA0
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    UNIT* p10;                              // 0x10
    void* _unk0x18[1];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* _unk0x30[5];
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AE6180(unsigned char, void*);   // 0x0000000140AE6180
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C00920(void*);   // 0x0000000140C00920
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140BEEDA0
void* sub_0000000140BEEDA0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140BEEDA0 tLocal1 = {};
    tLocal1.n00 = 0x583;
    tLocal1.p10 = pArg2;
    tLocal1.n20 = nArg4;
    tLocal1.n24 = nArg5;
    tLocal1.n28 = nArg3;
    Object_140BEEDA0_1* pLocal2 = (Object_140BEEDA0_1*)sub_0000000140C00920(sub_0000000141A00380());
    pLocal2->p18 = UnitGetRoom(pArg2);
    pLocal2->p20 = nullptr;
    pLocal2->p28 = &tLocal1;
    pLocal2->n30 = 0;
    pLocal2->n34 = nArg4;
    pLocal2->n38 = nArg5;
    pLocal2->n3C = nArg3;
    sub_0000000140AE6180(pArg1->gameVersion, pLocal2);
    return pLocal2;
}
