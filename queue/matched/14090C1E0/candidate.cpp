// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090C1E0;
struct Object_14090C1E0_1;
struct Object_14090C1E0_2;
struct Object_14090C1E0_2
{
    char _unk0x00[0x18];
    Object_14090C1E0* p18;                  // 0x18
};
struct Object_14090C1E0_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090C1E0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x98];
    Object_14090C1E0* pB8;                  // 0xB8
};

void sub_0000000140B50A30(void*, void*);   // 0x0000000140B50A30

// 0x000000014090C1E0
void sub_000000014090C1E0(Object_14090C1E0_2* pArg1, Object_14090C1E0* pArg2, Object_14090C1E0_1* pArg3)
{
    Object_14090C1E0* pLocal1 = pArg2;
    Object_14090C1E0_1* pLocal2 = pArg3;
    void* pLocal3 = nullptr;
    void* pLocal4 = nullptr;
    if (pLocal1)
    {
        Object_14090C1E0_2* pLocal5 = pArg1;
        Object_14090C1E0* pLocal6 = pLocal5->p18;
        while (pLocal6)
        {
            if (pLocal6 == pLocal1)
            {
                pLocal3 = pLocal1->p18;
                break;
            }
            pLocal6 = pLocal6->pB8;
        }
    }
    if (pLocal2)
        pLocal4 = pLocal2->p18;
    sub_0000000140B50A30(pLocal3, pLocal4);
}
