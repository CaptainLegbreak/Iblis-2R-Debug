// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14159BF00;
struct Object_14159BF00
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x10];
    void* pD8;                              // 0xD8
};

int sub_00000001408DC000(void*);   // 0x00000001408DC000
void sub_00000001416172B0(void*, float, unsigned char);   // 0x00000001416172B0

// 0x000000014159BF00
void sub_000000014159BF00(Object_14159BF00* pArg1, float fArg2, int nArg3)
{
    if (pArg1->pC0)
    {
        if (fArg2 != 1.0f && fArg2 != 0.0f)
        {
            int nLocal1 = pArg1->pD8 ? sub_00000001408DC000(pArg1->pD8) : 0;
            int nLocal2 = nLocal1 - sub_00000001408DC000(pArg1);
            if (nLocal2 != 0)
                fArg2 = (float)nArg3 / (float)nLocal2;
        }
        void* pLocal3 = pArg1->pC0;
        sub_00000001416172B0(pLocal3, fArg2, 1);
    }
}
