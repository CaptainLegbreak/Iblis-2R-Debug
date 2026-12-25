// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A69C0;
struct Object_1415A69C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_00000001415A6DC0(void*, void*);   // 0x00000001415A6DC0
void* sub_00000001415AA770(void*, void*);   // 0x00000001415AA770
bool sub_00000001415AC2B0(void*, ...);   // 0x00000001415AC2B0

// 0x00000001415A69C0
bool sub_00000001415A69C0(Object_1415A69C0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1;
    (void)(pArg1->n08 == 1 || !sub_00000001415AC2B0(sub_00000001415AA770(&pLocal1, pArg1)) || (__debugbreak(), 0));
    bool* pLocal2 = (bool*)sub_00000001415A6DC0(pArg1, pArg2);
    return pLocal2[nArg3];
}
