// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E26390;
struct Object_143E26390
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000140FE3460(void*);   // 0x0000000140FE3460
void* sub_0000000143E260D0(void*, void*, void*, void*, void*);   // 0x0000000143E260D0
void* sub_0000000143E29F90(void*);   // 0x0000000143E29F90
void* sub_0000000143E29FA0(void*);   // 0x0000000143E29FA0

// 0x0000000143E26390
void* sub_0000000143E26390(Object_143E26390* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_0000000143E29FA0(pArg6);
    void* pLocal2 = sub_0000000140FE3460(pArg5);
    void* pLocal3 = sub_000000014060AE50(pArg4);
    void* pLocal4 = sub_000000014052E040(pArg3);
    sub_0000000143E260D0(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p48 = *(void**)sub_0000000143E29F90(pArg2);
    return pArg1;
}
