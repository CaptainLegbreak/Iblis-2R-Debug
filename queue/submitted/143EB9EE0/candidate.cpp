// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EB9EE0;
struct Object_143EB9EE0_1;
struct Object_143EB9EE0_1
{
    char _unk0x00[0x8];
    Object_143EB9EE0_1* p08;                // 0x08
};
struct Object_143EB9EE0
{
    char _unk0x00[0x10];
    Object_143EB9EE0_1* p10;                // 0x10
    Object_143EB9EE0* p18;                  // 0x18
};

extern char g_000000014B83A430[];   // 0x000000014B83A430
extern char g_000000014B83A4D0[];   // 0x000000014B83A4D0
extern char g_000000014B83A570[];   // 0x000000014B83A570
void sub_0000000143EBACC0(void*, void*);   // 0x0000000143EBACC0
void sub_0000000143EBAD20(void*, void*);   // 0x0000000143EBAD20
void sub_0000000143EBAD80(void*, void*);   // 0x0000000143EBAD80

// 0x0000000143EB9EE0
void sub_0000000143EB9EE0(Object_143EB9EE0** pArg1)
{
    Object_143EB9EE0** pLocal1 = pArg1;
    if (!pLocal1)
        return;
    for (int nLocal2 = 0; nLocal2 < 128; ++nLocal2)
    {
        Object_143EB9EE0* pLocal3 = pLocal1[nLocal2];
        while (pLocal3)
        {
            Object_143EB9EE0* pLocal4 = pLocal3->p18;
            Object_143EB9EE0_1* pLocal5 = pLocal3->p10;
            while (pLocal5)
            {
                Object_143EB9EE0_1* pLocal6 = pLocal5->p08;
                sub_0000000143EBAD80(g_000000014B83A430, pLocal5);
                pLocal5 = pLocal6;
            }
            pLocal3->p10 = nullptr;
            sub_0000000143EBACC0(g_000000014B83A4D0, pLocal3);
            pLocal3 = pLocal4;
        }
        pLocal1[nLocal2] = nullptr;
    }
    sub_0000000143EBAD20(g_000000014B83A570, pLocal1);
}
