// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436537A0;
struct Object_1436537A0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void* sub_0000000143632670(void*, void*);   // 0x0000000143632670
void* sub_0000000143654150(void*, void*);   // 0x0000000143654150
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436537A0
void* sub_00000001436537A0(Object_1436537A0* pArg1, void* pArg2, void* pArg3)
{
    Object_1436537A0* pLocal1 = pArg1;
    sub_0000000143632670(pLocal1, pArg2);
    pArg1->n18 = 0;
    Object_1436537A0* pLocal2 = pArg1;
    sub_0000000143654150(pLocal2, pArg3);
    return pArg1;
}
