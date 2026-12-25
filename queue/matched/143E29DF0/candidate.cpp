// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E29DF0;
struct Object_143E29DF0_1;
struct Object_143E29DF0_1
{
    char _unk0x00[0x470];
};
struct Object_143E29DF0
{
    Object_143E29DF0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143E29EF0(void*);   // 0x0000000143E29EF0
void* sub_0000000143E2C2A0(void*, void*);   // 0x0000000143E2C2A0
void sub_0000000143E30EE0(void*, void*);   // 0x0000000143E30EE0

// 0x0000000143E29DF0
void* sub_0000000143E29DF0(Object_143E29DF0* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143E30EE0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143E29DF0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)0x470, pLocal1);
    void* pLocal3 = sub_0000000143E29EF0(pArg2);
    sub_0000000143E2C2A0(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
