// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417B4BF0;
struct Object_1417B4BF0_1;
struct Object_1417B4BF0_1
{
    void* _unk0x00[3];
};
struct Object_1417B4BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000145FE5018[];   // 0x0000000145FE5018
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000141062F40(void*, void*);   // 0x0000000141062F40
void* sub_0000000141245450(void*);   // 0x0000000141245450
void* sub_00000001417A7A70(void*);   // 0x00000001417A7A70
void* sub_00000001417B7850(void*);   // 0x00000001417B7850
void* sub_00000001417B9870(void*, void*, void*, void*);   // 0x00000001417B9870

// 0x00000001417B4BF0
void* sub_00000001417B4BF0(Object_1417B4BF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145FE5018;
    void* pLocal1 = sub_0000000140335550((void*)264, &pArg1->n10);
    void* pLocal2 = *(void**)sub_00000001417A7A70(pArg4);
    void* pLocal3 = sub_00000001417B7850(pArg3);
    Object_1417B4BF0_1 tLocal4;
    Object_1417B4BF0_1* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000141062F40(pLocal5, sub_0000000141245450(pArg2));
    sub_00000001417B9870(pLocal1, pLocal6, pLocal3, pLocal2);
    return pArg1;
}
