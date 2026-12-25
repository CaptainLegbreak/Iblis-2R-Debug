// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143052A20;
struct Object_143052A20_1;
struct Object_143052A20_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143052A20
{
    char _unk0x00[0x38];
};

void sub_0000000143053930(void*, void*);   // 0x0000000143053930
void* sub_0000000143054C70(void*, void*);   // 0x0000000143054C70
bool sub_000000014305F360(void*, void*, void*);   // 0x000000014305F360
void* sub_0000000143065F00(void*);   // 0x0000000143065F00
void* sub_0000000143066760(void*);   // 0x0000000143066760
void* sub_0000000143066AD0(void*);   // 0x0000000143066AD0
void* sub_0000000143067840(void*);   // 0x0000000143067840

// 0x0000000143052A20
void* sub_0000000143052A20(Object_143052A20_1* pArg1, void* pArg2)
{
    Object_143052A20* pLocal1 = (Object_143052A20*)sub_0000000143065F00(pArg1);
    Object_143052A20* pLocal2 = (Object_143052A20*)sub_0000000143066760(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_143052A20* pLocal3 = pLocal1;
        sub_0000000143053930(&pLocal3, (void*)((long long)sub_0000000143054C70(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_0000000143067840(&pArg1->n18);
        void* pLocal5 = sub_0000000143066AD0(pLocal3);
        if (sub_000000014305F360(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
