// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429CC8A0;
struct Object_1429CC8A0_1;
struct Object_1429CC8A0_1
{
    char _unk0x00[0x1C];
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};
struct Object_1429CC8A0
{
    char _unk0x00[0x38];
    Object_1429CC8A0_1* p38;                // 0x38
};

void* sub_00000001403D4670(void*, float, float);   // 0x00000001403D4670
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429CC730(void*, void*, void*, unsigned char);   // 0x00000001429CC730

// 0x00000001429CC8A0
void sub_00000001429CC8A0(Object_1429CC8A0* pArg1)
{
    void* pLocal1;
    void* pLocal2 = *(void**)sub_00000001403D4670(&pLocal1, pArg1->p38->f24, pArg1->p38->f28);
    void* pLocal3;
    void* pLocal4 = *(void**)sub_00000001403D4670(&pLocal3, pArg1->p38->f1C, pArg1->p38->f20);
    sub_00000001429CC730(pArg1, pLocal4, pLocal2, 0);
}
