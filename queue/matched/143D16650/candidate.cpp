// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143D16650)(void*, void*, void*, void*);
struct Object_143D16650;
struct Object_143D16650_1;
struct Object_143D16650_2;
struct Object_143D16650_2
{
    void* _unk0x00[6];
};
struct Object_143D16650_1
{
    char _unk0x00[0x68];
    Fn_143D16650 p68;                       // 0x68
};
struct Object_143D16650
{
    char _unk0x00[0x18];
    Object_143D16650_1* p18;                // 0x18
};

void* sub_0000000143C66510(void*, void*);   // 0x0000000143C66510
void sub_0000000143C66670(void*);   // 0x0000000143C66670

// 0x0000000143D16650
void sub_0000000143D16650(Object_143D16650* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->p18;
    Fn_143D16650 pLocal2 = pArg1->p18->p68;
    Object_143D16650_2 tLocal3;
    Object_143D16650_2* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000143C66510(pLocal4, pArg4);
    pLocal2(pLocal1, pArg2, pArg3, pLocal5);
    sub_0000000143C66670(pArg4);
}
