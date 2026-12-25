// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F05B10;
struct Object_140F05B10_1;
struct Object_140F05B10_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x14];
};
struct Object_140F05B10
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000140F05760(void*, void*, void*, void*, void*);   // 0x0000000140F05760
int sub_0000000140F0AA30(int);   // 0x0000000140F0AA30
void sub_0000000140F0B1D0(void*, void*, unsigned char);   // 0x0000000140F0B1D0
void* sub_0000000140F0EC00(void*);   // 0x0000000140F0EC00
void* sub_0000000140F0EF70(void*);   // 0x0000000140F0EF70

// 0x0000000140F05B10
unsigned char sub_0000000140F05B10(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_140F05B10 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140F0EF70(pArg5);
    void* pLocal5 = sub_0000000140F0EC00(pArg5);
    sub_0000000140F0B1D0(pLocal5, pLocal4, nLocal3);
    for (Object_140F05B10_1* pLocal6 = (Object_140F05B10_1*)sub_0000000140F0EC00(pArg5); (void*)pLocal6 != (void*)sub_0000000140F0EF70(pArg5); ++pLocal6)
    {
        if (pLocal6->n10 == sub_0000000140F0AA30(0x80000000))
            break;
        if (sub_0000000140F05760(pArg1, pArg2, pArg3, pArg4, pLocal6))
            return 1;
    }
    return 0;
}
