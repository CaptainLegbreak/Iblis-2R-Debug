// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern void* g_0000000145F5B708;   // 0x0000000145F5B708
int sub_000000014066A710(void*);   // 0x000000014066A710
bool sub_00000001414C4C10(void*, void*);   // 0x00000001414C4C10
bool sub_00000001414DDDE0(void*);   // 0x00000001414DDDE0
void* sub_0000000141840BB0(void*);   // 0x0000000141840BB0
void* sub_000000014186EA40(void*);   // 0x000000014186EA40

// 0x00000001414DDF90
int sub_00000001414DDF90(void** pArg1)
{
    int nLocal1 = sub_000000014066A710(g_0000000145C6B138);
    if (sub_00000001414DDDE0(pArg1))
    {
        void* pLocal2 = sub_0000000141840BB0(*pArg1);
        if (sub_00000001414C4C10(pLocal2, g_0000000145F5B708))
            nLocal1 = *(int*)sub_000000014186EA40(pLocal2);
    }
    return nLocal1;
}
