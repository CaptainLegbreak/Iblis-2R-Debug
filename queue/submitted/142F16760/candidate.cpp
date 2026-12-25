// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F16760;
struct Object_143091FA0;
struct Object_142F16760
{
    char _unk0x00[0x93F8];
    unsigned char n93F8;                    // 0x93F8
    char _unk0x93F9[0x12F74F];
    unsigned char n138B48;                  // 0x138B48
};

extern void* g_00000001479BD878;   // 0x00000001479BD878
void sub_0000000143091FA0(Object_143091FA0*, void*, int, void*);   // 0x0000000143091FA0

// 0x0000000142F16760
void sub_0000000142F16760(Object_142F16760* pArg1)
{
    Object_143091FA0* pLocal1 = (Object_143091FA0*)(&pArg1->n138B48);
    sub_0000000143091FA0(pLocal1, &pArg1->n93F8, 128, g_00000001479BD878);
}
