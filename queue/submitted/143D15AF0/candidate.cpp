// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D15AF0;
struct Object_143D15AF0_1;
struct Object_143D15AF0_1
{
    void* _unk0x00[2];
};
struct Object_143D15AF0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_0000000143E15840(void*, void*);   // 0x0000000143E15840

// 0x0000000143D15AF0
void* sub_0000000143D15AF0(Object_143D15AF0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n18;
    Object_143D15AF0_1 tLocal2;
    void* pLocal3 = *(void**)sub_0000000143E15840(pLocal1, &tLocal2);
    sub_0000000140344E70(pArg2, &pLocal3);
    return pArg2;
}
