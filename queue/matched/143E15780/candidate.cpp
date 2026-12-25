// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143E15780)(void*, void*, void*, void*);
struct Object_143E15780;
struct Object_143E15780_1;
struct Object_143E15780_2;
struct Object_143E15780_2
{
    void* _unk0x00[6];
};
struct Object_143E15780_1
{
    char _unk0x00[0x8];
    Object_143E15780** p08;                 // 0x08
};
struct Object_143E15780
{
    char _unk0x00[0x68];
    Fn_143E15780 p68;                       // 0x68
};

void sub_0000000143C66670(void*);   // 0x0000000143C66670
void* sub_0000000143E19F60(void*);   // 0x0000000143E19F60
void* sub_0000000143E1A950(void*, void*);   // 0x0000000143E1A950

// 0x0000000143E15780
void sub_0000000143E15780(Object_143E15780_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143E15780** pLocal1 = pArg1->p08;
    Fn_143E15780 pLocal2 = (*pArg1->p08)->p68;
    Object_143E15780_2 tLocal3;
    Object_143E15780_2* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000143E1A950(pLocal4, sub_0000000143E19F60(pArg4));
    pLocal2(pLocal1, pArg2, pArg3, pLocal5);
    sub_0000000143C66670(pArg4);
}
