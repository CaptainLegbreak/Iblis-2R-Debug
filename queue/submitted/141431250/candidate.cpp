// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141431250;
struct Object_141431250
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
};

extern char g_000000014AAC3A40[];   // 0x000000014AAC3A40
void sub_00000001410078F0(void*);   // 0x00000001410078F0
void sub_00000001414349B0(void*, void*);   // 0x00000001414349B0
void* sub_0000000141435410(void*);   // 0x0000000141435410
void sub_0000000141435430(void*);   // 0x0000000141435430
void* sub_00000001414355B0(void*);   // 0x00000001414355B0

// 0x0000000141431250
void sub_0000000141431250(Object_141431250* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = &pArg1->n20;
        void** pLocal2 = (void**)sub_0000000141435410(pLocal1);
        for (void** pLocal3 = (void**)sub_00000001414355B0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            void** pLocal4 = pLocal2;
            if (*pLocal4)
            {
                sub_00000001410078F0(*pLocal4);
                *pLocal4 = nullptr;
            }
        }
    }
    sub_0000000141435430(&pArg1->n38);
    sub_0000000141435430(&pArg1->n48);
    sub_00000001414349B0(g_000000014AAC3A40, pArg1);
}
