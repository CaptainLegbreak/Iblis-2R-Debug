// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142DA01F0)(void*, void*, void*, void*, bool);
struct Object_142DA01F0;
struct Object_142DA01F0
{
    char _unk0x00[0xD0];
    Fn_142DA01F0 pD0;                       // 0xD0
};

extern char g_000000014AF7A4B0[];   // 0x000000014AF7A4B0
void* sub_00000001414C1DC0(void*, void*);   // 0x00000001414C1DC0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001414C4120(void*);   // 0x00000001414C4120
void sub_0000000141AA8430(void*);   // 0x0000000141AA8430
void* sub_0000000141B9CC10();   // 0x0000000141B9CC10

// 0x0000000142DA01F0
void sub_0000000142DA01F0(void* pArg1, void* pArg2)
{
    Object_142DA01F0** pLocal1 = (Object_142DA01F0**)sub_0000000141B9CC10();
    Fn_142DA01F0 pLocal2 = (*pLocal1)->pD0;
    void* pLocal3;
    sub_00000001414C1DC0(&pLocal3, pArg2);
    void* pLocal4;
    pLocal2(pLocal1, &pLocal4, &pLocal3, g_000000014AF7A4B0, false);
    sub_0000000141AA8430(&pLocal4);
    sub_00000001414C4120(&pLocal3);
}
