// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C2380;
struct Object_1408C2380
{
    char _unk0x00[0x10];
};

extern unsigned char g_0000000145CA8A8B;   // 0x0000000145CA8A8B
void sub_00000001405186A0(void*);   // 0x00000001405186A0
void sub_00000001406B3720(void*, void*);   // 0x00000001406B3720
void* sub_00000001408C1F70(void*, unsigned char);   // 0x00000001408C1F70

// 0x00000001408C2380
void* sub_00000001408C2380(void* pArg1, unsigned char nArg2)
{
    Object_1408C2380 tLocal1;
    void* pLocal2 = sub_00000001408C1F70(&tLocal1, g_0000000145CA8A8B);
    sub_00000001406B3720(pLocal2, pArg1);
    sub_00000001405186A0(&tLocal1);
    return pArg1;
}
