// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AA9900;
struct Object_142AA9900_1;
struct Object_142AA9900_1
{
    char _unk0x00[0xC8];
};
struct Object_142AA9900
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001413B73A0(void*);   // 0x00000001413B73A0
void sub_00000001413E0D70(void*, void*, void*);   // 0x00000001413E0D70
void sub_0000000142AA8690(void*, void*, void*, void*);   // 0x0000000142AA8690
void* sub_0000000142AAB1A0(void*, void*, void*, void*);   // 0x0000000142AAB1A0
void* sub_0000000142AAD110(void*, void*);   // 0x0000000142AAD110

// 0x0000000142AA9900
void sub_0000000142AA9900(Object_142AA9900* pArg1, void* pArg2)
{
    Object_142AA9900* pLocal1 = pArg1;
    Object_142AA9900_1** pLocal2 = (Object_142AA9900_1**)(&pLocal1->n08);
    Object_142AA9900_1** pLocal3 = (Object_142AA9900_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_00000001413B73A0(pArg1);
    void* pLocal6 = sub_0000000142AAD110(pLocal5, pArg2);
    if (0 != 1)
        sub_0000000142AAB1A0(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_00000001413B73A0(pArg1);
        sub_00000001413E0D70(pLocal7, pLocal6, pArg2);
    }
    sub_0000000142AA8690(pArg1, pLocal6, (void*)nLocal4, pArg2);
}
