// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6DEF0;
struct Object_143C6DEF0_1;
struct Object_143C6DEF0_1
{
    char _unk0x00[0x38];
};
struct Object_143C6DEF0
{
    char _unk0x00[0x470];
    unsigned char n470;                     // 0x470
};

float sub_0000000143C7C7E0(void*);   // 0x0000000143C7C7E0
void sub_0000000143C81FD0(void*, void*);   // 0x0000000143C81FD0
void* sub_0000000143D07FF0(void*, void*, void*);   // 0x0000000143D07FF0

// 0x0000000143C6DEF0
void sub_0000000143C6DEF0(Object_143C6DEF0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n470;
    int nLocal2 = 1;
    Object_143C6DEF0_1 tLocal3;
    sub_0000000143D07FF0(&tLocal3, &nLocal2, pArg2);
    sub_0000000143C81FD0(pLocal1, &tLocal3);
    sub_0000000143C7C7E0(&tLocal3);
}
