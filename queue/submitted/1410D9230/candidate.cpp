// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D9230;
struct Object_1410D9230_1;
struct Object_1410D9230_1
{
    char _unk0x00[0x2B0];
};
struct Object_1410D9230
{
    char _unk0x00[0x2B0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410D9AF0(void*);   // 0x00000001410D9AF0
void* sub_00000001410F11D0(void*);   // 0x00000001410F11D0
void* sub_0000000141105850(void*, void*);   // 0x0000000141105850

// 0x00000001410D9230
void* sub_00000001410D9230(Object_1410D9230_1* pArg1, Object_1410D9230_1* pArg2, Object_1410D9230* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)688, sub_00000001410D9AF0(pArg3));
        void* pLocal2 = sub_00000001410F11D0(pArg1);
        sub_0000000141105850(pLocal1, pLocal2);
    }
    return pArg3;
}
