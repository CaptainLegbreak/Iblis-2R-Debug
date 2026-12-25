// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14155A490)(void*, void*);
struct Object_14155A490;
struct Object_14155A490_1;
struct Object_14155A490_1
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};
struct Object_14155A490
{
    char _unk0x00[0x20];
    Fn_14155A490 p20;                       // 0x20
};

void* sub_000000014149D2A0();   // 0x000000014149D2A0

// 0x000000014155A490
void sub_000000014155A490(Object_14155A490_1* pArg1)
{
    Object_14155A490** pLocal1 = (Object_14155A490**)sub_000000014149D2A0();
    Fn_14155A490 pLocal2 = (*pLocal1)->p20;
    void* pLocal3 = pArg1->pD8;
    pLocal2(pLocal1, pLocal3);
    pArg1->pD8 = nullptr;
}
