// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC5100;
struct Object_140BC5100
{
    char _unk0x00[0xA0];
};

extern char g_0000000149E9F2D0[];   // 0x0000000149E9F2D0
void sub_0000000140BC8A30(void*);   // 0x0000000140BC8A30
void sub_0000000140BC9260(void*, void*);   // 0x0000000140BC9260
void* sub_0000000140BC98F0(void*);   // 0x0000000140BC98F0
void* sub_0000000140BC9A10(void*);   // 0x0000000140BC9A10

// 0x0000000140BC5100
void sub_0000000140BC5100(void* pArg1)
{
    void* pLocal1 = g_0000000149E9F2D0;
    Object_140BC5100* pLocal2 = (Object_140BC5100*)sub_0000000140BC98F0(pLocal1);
    for (Object_140BC5100* pLocal3 = (Object_140BC5100*)sub_0000000140BC9A10(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140BC5100* pLocal4 = pLocal2;
        sub_0000000140BC9260(pArg1, pLocal4);
    }
    sub_0000000140BC8A30(pArg1);
}
