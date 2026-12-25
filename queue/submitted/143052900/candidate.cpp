// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143052900;
struct Object_143052900_1;
struct Object_143052900_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143052900
{
    char _unk0x00[0x130];
};

void sub_00000001430538F0(void*, void*);   // 0x00000001430538F0
void* sub_0000000143054C30(void*, void*);   // 0x0000000143054C30
bool sub_000000014305F310(void*, void*, void*);   // 0x000000014305F310
void* sub_0000000143065ED0(void*);   // 0x0000000143065ED0
void* sub_0000000143066730(void*);   // 0x0000000143066730
void* sub_0000000143066AC0(void*);   // 0x0000000143066AC0
void* sub_0000000143067830(void*);   // 0x0000000143067830

// 0x0000000143052900
void* sub_0000000143052900(Object_143052900_1* pArg1, void* pArg2)
{
    Object_143052900* pLocal1 = (Object_143052900*)sub_0000000143065ED0(pArg1);
    Object_143052900* pLocal2 = (Object_143052900*)sub_0000000143066730(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_143052900* pLocal3 = pLocal1;
        sub_00000001430538F0(&pLocal3, (void*)((long long)sub_0000000143054C30(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_0000000143067830(&pArg1->n18);
        void* pLocal5 = sub_0000000143066AC0(pLocal3);
        if (sub_000000014305F310(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
