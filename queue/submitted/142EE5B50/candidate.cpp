// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE5B50;
struct Object_142EE5B50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2037];
    unsigned char n2048;                    // 0x2048
};

extern char g_000000014B022BB0[];   // 0x000000014B022BB0
void sub_0000000142ED9B00(void*, void*);   // 0x0000000142ED9B00
void sub_0000000142EE5950(void*);   // 0x0000000142EE5950
void sub_0000000142EE5970(void*);   // 0x0000000142EE5970
void* sub_0000000142EF1A40(void*);   // 0x0000000142EF1A40
void* sub_0000000142EF2730(void*);   // 0x0000000142EF2730

// 0x0000000142EE5B50
void sub_0000000142EE5B50(Object_142EE5B50* pArg1)
{
    void* pLocal1 = &pArg1->n10;
    void** pLocal2 = (void**)sub_0000000142EF1A40(pLocal1);
    for (void** pLocal3 = (void**)sub_0000000142EF2730(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        sub_0000000142ED9B00(g_000000014B022BB0, pLocal4);
    }
    sub_0000000142EE5970(&pArg1->n2048);
    sub_0000000142EE5950(&pArg1->n10);
}
