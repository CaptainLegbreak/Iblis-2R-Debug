// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415D0850;
struct Object_1415D0850
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140388AC0(float, void*);   // 0x0000000140388AC0
void* sub_000000014040E800(void*, void*);   // 0x000000014040E800

// 0x00000001415D0850
void* sub_00000001415D0850(Object_1415D0850* pArg1, void** pArg2, float fArg3)
{
    void* pLocal1 = sub_0000000140388AC0(3.0f * fArg3 * fArg3, &pArg1->n08);
    void* pLocal2 = sub_0000000140388AC0(-9.0f * fArg3 * fArg3 + 6.0f * fArg3, &pArg1->n18);
    void* pLocal3 = sub_0000000140388AC0(9.0f * fArg3 * fArg3 - 12.0f * fArg3 + 3.0f, &pArg1->n10);
    void* pLocal4 = sub_0000000140388AC0(-3.0f * (fArg3 - 1.0f) * (fArg3 - 1.0f), &pArg1->n00);
    void* pLocal5 = sub_000000014040E800(&pLocal4, &pLocal3);
    void* pLocal6 = sub_000000014040E800(&pLocal5, &pLocal2);
    *pArg2 = sub_000000014040E800(&pLocal6, &pLocal1);
    return pArg2;
}
