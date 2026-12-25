// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FE490;
struct Object_1416FE490
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_00000001406E85E0(void*);   // 0x00000001406E85E0
void* sub_0000000141775040(void*, int);   // 0x0000000141775040

// 0x00000001416FE490
int sub_00000001416FE490(Object_1416FE490* pArg1, int nArg2)
{
    int nLocal1 = sub_000000014066A710(g_0000000145C6B138);
    void* pLocal2 = sub_00000001406E85E0(pArg1);
    void* pLocal3 = &pArg1->n10;
    int* pLocal4 = (int*)sub_0000000140689B60(pLocal3);
    for (int* pLocal5 = (int*)sub_000000014068AEE0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        int* pLocal7 = (int*)sub_0000000141775040(pLocal2, nLocal6);
        if (pLocal7 && *pLocal7 == nArg2)
        {
            nLocal1 = nLocal6;
            break;
        }
    }
    return nLocal1;
}
