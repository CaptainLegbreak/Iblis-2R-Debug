// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411030E0;
struct Object_1411030E0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_00000001410BD3A0(void*, void*, void*, void*, void*);   // 0x00000001410BD3A0
void* sub_0000000141124F00(void*);   // 0x0000000141124F00

// 0x00000001411030E0
void* sub_00000001411030E0(Object_1411030E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1411030E0* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    void* pLocal4 = pArg4;
    void* pLocal5 = pArg5;
    sub_00000001410BD3A0(pLocal1, &pLocal2, &pLocal3, &pLocal4, &pLocal5);
    pArg1->p28 = sub_0000000141124F00(pArg1);
    return pArg1;
}
