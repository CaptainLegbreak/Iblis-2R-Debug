// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440567D0;
struct Object_1440567D0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_0000000144056B40(void*, void*, void*, void*);   // 0x0000000144056B40
void* sub_0000000144059BB0(void*);   // 0x0000000144059BB0
void* sub_0000000144059BC0(void*);   // 0x0000000144059BC0

// 0x00000001440567D0
void* sub_00000001440567D0(Object_1440567D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000144059BC0(pArg5);
    void* pLocal2 = sub_0000000144059BB0(pArg4);
    void* pLocal3 = sub_000000014052E040(pArg3);
    sub_0000000144056B40(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->n28 = *(int*)sub_00000001405038E0(pArg2);
    return pArg1;
}
