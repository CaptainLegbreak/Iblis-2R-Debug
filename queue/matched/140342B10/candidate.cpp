// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149D2B630[];   // 0x0000000149D2B630
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void sub_0000000140342920();   // 0x0000000140342920
void* sub_00000001403430C0(void*, void*, void*);   // 0x00000001403430C0
void sub_0000000140344700(void*);   // 0x0000000140344700

// 0x0000000140342B10
void sub_0000000140342B10()
{
    while (sub_000000014033AD00(g_0000000149D2B630))
    {
        int nLocal1 = 1000;
        void* pLocal2;
        sub_0000000140344700(sub_00000001403430C0(&pLocal2, &nLocal1, nullptr));
        sub_0000000140342920();
    }
}
