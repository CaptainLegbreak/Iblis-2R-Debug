// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA20E0;
struct Object_142DA20E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x32238];
    unsigned char n32241;                   // 0x32241
};

float sub_00000001406C9960();   // 0x00000001406C9960
void sub_0000000141C9AB80(void*, float);   // 0x0000000141C9AB80
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90

// 0x0000000142DA20E0
void sub_0000000142DA20E0(Object_142DA20E0* pArg1)
{
    if (pArg1->n32241)
    {
        void* pLocal1 = sub_0000000142DE8E90(&pArg1->n08);
        float fLocal2 = sub_00000001406C9960();
        sub_0000000141C9AB80(pLocal1, fLocal2);
        pArg1->n32241 = 0;
    }
}
