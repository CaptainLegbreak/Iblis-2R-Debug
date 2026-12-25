// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1411A2C50)();
struct Object_1411A2C50;
struct Object_1411A2C50_1;
struct Object_1411A2C50_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1411A2C50
{
    char _unk0x00[0x10];
    Fn_1411A2C50 p10;                       // 0x10
};

bool sub_000000014067A260(void*, void*);   // 0x000000014067A260

// 0x00000001411A2C50
bool sub_00000001411A2C50(Object_1411A2C50_1* pArg1, Object_1411A2C50* pArg2)
{
    void* pLocal1 = pArg2->p10();
    return sub_000000014067A260(pLocal1, &pArg1->n00);
}
