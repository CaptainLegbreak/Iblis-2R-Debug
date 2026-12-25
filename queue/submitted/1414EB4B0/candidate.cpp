// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414EB4B0;
struct Object_1414EB4B0_1;
struct Object_1414EB4B0_1
{
    char _unk0x00[0x10];
};
struct Object_1414EB4B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_000000014149FAA0(void*, void*);   // 0x000000014149FAA0
void sub_00000001414DAB80(void*, void*);   // 0x00000001414DAB80
void* sub_00000001415171C0(void*, int);   // 0x00000001415171C0
void* sub_0000000141539860(void*);   // 0x0000000141539860
void* sub_000000014153B080(void*);   // 0x000000014153B080

// 0x00000001414EB4B0
void sub_00000001414EB4B0(void* pArg1, int nArg2)
{
    Object_1414EB4B0* pLocal1 = (Object_1414EB4B0*)sub_00000001415171C0(pArg1, nArg2);
    void* pLocal2 = &pLocal1->n08;
    Object_1414EB4B0_1* pLocal3 = (Object_1414EB4B0_1*)sub_0000000141539860(pLocal2);
    for (Object_1414EB4B0_1* pLocal4 = (Object_1414EB4B0_1*)sub_000000014153B080(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1414EB4B0_1* pLocal5 = pLocal3;
        Object_1414EB4B0* pLocal6 = pLocal1;
        sub_00000001414DAB80(pLocal6, pLocal5);
    }
    void* pLocal7 = sub_000000014149D1E0();
    sub_000000014149FAA0(pLocal7, &pLocal1->n00);
}
