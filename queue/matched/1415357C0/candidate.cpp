// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415357C0;
struct Object_1415357C0_1;
struct Object_1415357C0_1
{
    char _unk0x00[0x100];
};
struct Object_1415357C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001414CD820(void*);   // 0x00000001414CD820
void sub_00000001414D4040(void*, void*, void*);   // 0x00000001414D4040
void sub_0000000141533B60(void*, void*, void*, void*);   // 0x0000000141533B60
void* sub_0000000141537250(void*, void*, void*, void*);   // 0x0000000141537250
void* sub_0000000141538950(void*, void*);   // 0x0000000141538950

// 0x00000001415357C0
void sub_00000001415357C0(Object_1415357C0* pArg1, void* pArg2)
{
    Object_1415357C0* pLocal1 = pArg1;
    Object_1415357C0_1** pLocal2 = (Object_1415357C0_1**)(&pLocal1->n08);
    Object_1415357C0_1** pLocal3 = (Object_1415357C0_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_00000001414CD820(pArg1);
    void* pLocal6 = sub_0000000141538950(pLocal5, pArg2);
    if (0 != 1)
        sub_0000000141537250(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_00000001414CD820(pArg1);
        sub_00000001414D4040(pLocal7, pLocal6, pArg2);
    }
    sub_0000000141533B60(pArg1, pLocal6, (void*)nLocal4, pArg2);
}
