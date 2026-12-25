// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD0D30;
struct Object_143DD0D30
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

extern char g_000000014B7A1D20[];   // 0x000000014B7A1D20
extern char g_000000014B7A1F40[];   // 0x000000014B7A1F40
void sub_0000000142F13E70(void*);   // 0x0000000142F13E70
void* sub_0000000143DD1AA0(void*, void*);   // 0x0000000143DD1AA0
void* sub_0000000143DD1C10(void*);   // 0x0000000143DD1C10
int sub_0000000143DD1DA0(void*);   // 0x0000000143DD1DA0
void sub_0000000143DD2110(void*, void*, void*);   // 0x0000000143DD2110
int sub_0000000143DD25A0(void*);   // 0x0000000143DD25A0
int sub_0000000143DD26C0(void*);   // 0x0000000143DD26C0

// 0x0000000143DD0D30
int sub_0000000143DD0D30(void* pArg1)
{
    int nLocal1 = 2;
    if (pArg1 != (void*)-1)
    {
        Object_143DD0D30* pLocal2 = (Object_143DD0D30*)sub_0000000143DD1C10(pArg1);
        if (pLocal2)
        {
            int nLocal3 = sub_0000000143DD1DA0(pLocal2);
            sub_0000000143DD2110(pLocal2, nullptr, &nLocal3);
            sub_0000000143DD1AA0(pArg1, g_000000014B7A1F40);
            sub_0000000143DD1AA0(pArg1, g_000000014B7A1D20);
            sub_0000000142F13E70(&pLocal2->n118);
            sub_0000000143DD26C0(pArg1);
        }
        nLocal1 = sub_0000000143DD25A0(pArg1);
    }
    return nLocal1;
}
