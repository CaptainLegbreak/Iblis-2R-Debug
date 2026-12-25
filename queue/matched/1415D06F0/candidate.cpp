// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415D06F0;
struct Object_1415D06F0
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

// 0x00000001415D06F0
void* sub_00000001415D06F0(Object_1415D06F0* pArg1, void** pArg2, float fArg3)
{
    void* pLocal1 = sub_0000000140388AC0(fArg3 * fArg3 * fArg3, &pArg1->n08);
    void* pLocal2 = sub_0000000140388AC0(3.0f * (1.0f - fArg3) * fArg3 * fArg3, &pArg1->n18);
    void* pLocal3 = sub_0000000140388AC0(3.0f * (1.0f - fArg3) * (1.0f - fArg3) * fArg3, &pArg1->n10);
    void* pLocal4 = sub_0000000140388AC0((1.0f - fArg3) * (1.0f - fArg3) * (1.0f - fArg3), &pArg1->n00);
    void* pLocal5 = sub_000000014040E800(&pLocal4, &pLocal3);
    void* pLocal6 = sub_000000014040E800(&pLocal5, &pLocal2);
    *pArg2 = sub_000000014040E800(&pLocal6, &pLocal1);
    return pArg2;
}
