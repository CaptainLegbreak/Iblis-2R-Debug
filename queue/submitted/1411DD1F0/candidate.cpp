// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DD1F0;
struct Object_1411DD1F0_1;
struct Object_1411DD1F0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1411DD1F0
{
    char _unk0x00[0xE8];
};

bool sub_0000000141036E80(void*, void*, void*);   // 0x0000000141036E80
void sub_00000001411DFD70(void*, void*);   // 0x00000001411DFD70
void* sub_000000014122BE20(void*, void*);   // 0x000000014122BE20
void* sub_00000001413D7330(void*);   // 0x00000001413D7330
void* sub_00000001413E4280(void*);   // 0x00000001413E4280
void* sub_00000001413EBE70(void*);   // 0x00000001413EBE70
void* sub_00000001413ECE30(void*);   // 0x00000001413ECE30

// 0x00000001411DD1F0
void* sub_00000001411DD1F0(Object_1411DD1F0_1* pArg1, void* pArg2)
{
    Object_1411DD1F0* pLocal1 = (Object_1411DD1F0*)sub_00000001413D7330(pArg1);
    Object_1411DD1F0* pLocal2 = (Object_1411DD1F0*)sub_00000001413E4280(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1411DD1F0* pLocal3 = pLocal1;
        sub_00000001411DFD70(&pLocal3, (void*)((long long)sub_000000014122BE20(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_00000001413ECE30(&pArg1->n18);
        void* pLocal5 = sub_00000001413EBE70(pLocal3);
        if (sub_0000000141036E80(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
