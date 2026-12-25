// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000145B9C576[];   // 0x0000000145B9C576
extern int g_0000000149D2BAD8;   // 0x0000000149D2BAD8
int sub_00000001409EACE0(int, void*);   // 0x00000001409EACE0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409EAD20();   // 0x00000001409EAD20
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10

// 0x000000014036FEA0
void sub_000000014036FEA0()
{
    if (g_0000000149D2BAD8 == 0)
        return;
    sub_00000001416D4C10(20, 32, (void*)"Pathing");
    sub_00000001409EAD20();
    for (int nLocal1 = 0; nLocal1 < 18; ++nLocal1)
    {
        void* pLocal2 = g_0000000145B9C576;
        int nLocal3 = sub_00000001409EACE0(nLocal1, &pLocal2);
        sub_00000001416D4C10(32, nLocal1 * 14 + 46, (void*)"%s: %d", pLocal2, nLocal3);
    }
}
