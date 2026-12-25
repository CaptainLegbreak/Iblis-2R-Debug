// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14315E380;
struct Object_14315E380
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x227];
};

void* sub_0000000142CAAB40(void*, void*);   // 0x0000000142CAAB40
bool sub_00000001430FE2A0(void*);   // 0x00000001430FE2A0
void* sub_0000000143164CD0(void*);   // 0x0000000143164CD0
void* sub_0000000143165100(void*);   // 0x0000000143165100

// 0x000000014315E380
int sub_000000014315E380(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001430FE2A0(sub_0000000142CAAB40(pArg3, pArg2)))
        return 0;
    void* pLocal1 = pArg1;
    Object_14315E380* pLocal2 = (Object_14315E380*)sub_0000000143164CD0(pLocal1);
    for (Object_14315E380* pLocal3 = (Object_14315E380*)sub_0000000143165100(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14315E380* pLocal4 = pLocal2;
        if (pLocal4->p00 == pArg2)
            return (int)(&pLocal4->n08);
    }
    return 0;
}
