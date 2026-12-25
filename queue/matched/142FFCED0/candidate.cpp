// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FFCED0;
struct Object_142FFCED0_1;
struct Object_142FFCED0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_142FFCED0
{
    char _unk0x00[0x140];
};

bool sub_0000000141990150(void*, void*, void*);   // 0x0000000141990150
void sub_0000000142FFD080(void*, void*);   // 0x0000000142FFD080
void* sub_0000000142FFD210(void*, void*);   // 0x0000000142FFD210
void* sub_0000000142FFFCB0(void*);   // 0x0000000142FFFCB0
void* sub_0000000142FFFDF0(void*);   // 0x0000000142FFFDF0
void* sub_0000000143000780(void*);   // 0x0000000143000780
void* sub_0000000143000C30(void*);   // 0x0000000143000C30

// 0x0000000142FFCED0
void* sub_0000000142FFCED0(Object_142FFCED0_1* pArg1, void* pArg2)
{
    Object_142FFCED0* pLocal1 = (Object_142FFCED0*)sub_0000000142FFFCB0(pArg1);
    Object_142FFCED0* pLocal2 = (Object_142FFCED0*)sub_0000000142FFFDF0(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_142FFCED0* pLocal3 = pLocal1;
        sub_0000000142FFD080(&pLocal3, (void*)((long long)sub_0000000142FFD210(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_0000000143000C30(&pArg1->n18);
        void* pLocal5 = sub_0000000143000780(pLocal3);
        if (sub_0000000141990150(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
