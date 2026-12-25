// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC9950;
struct Object_142FC9950_1;
struct Object_142FC9950_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_142FC9950
{
    char _unk0x00[0x30];
};

void sub_0000000142FCA2C0(void*, void*);   // 0x0000000142FCA2C0
void* sub_0000000142FCA5D0(void*, void*);   // 0x0000000142FCA5D0
bool sub_0000000142FCEE90(void*, void*, void*);   // 0x0000000142FCEE90
void* sub_0000000142FD1EE0(void*);   // 0x0000000142FD1EE0
void* sub_0000000142FD2570(void*);   // 0x0000000142FD2570
void* sub_0000000142FD3180(void*);   // 0x0000000142FD3180
void* sub_0000000142FD4D00(void*);   // 0x0000000142FD4D00

// 0x0000000142FC9950
void* sub_0000000142FC9950(Object_142FC9950_1* pArg1, void* pArg2)
{
    Object_142FC9950* pLocal1 = (Object_142FC9950*)sub_0000000142FD1EE0(pArg1);
    Object_142FC9950* pLocal2 = (Object_142FC9950*)sub_0000000142FD2570(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_142FC9950* pLocal3 = pLocal1;
        sub_0000000142FCA2C0(&pLocal3, (void*)((long long)sub_0000000142FCA5D0(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_0000000142FD4D00(&pArg1->n18);
        void* pLocal5 = sub_0000000142FD3180(pLocal3);
        if (sub_0000000142FCEE90(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
