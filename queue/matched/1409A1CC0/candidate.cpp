// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A1CC0;
struct Object_1409A1CC0
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    char _unk0x74[0x4];
};

extern Object_1409A1CC0 g_0000000149994FF0[];   // 0x0000000149994FF0
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
void* sub_0000000143794D50();   // 0x0000000143794D50

// 0x00000001409A1CC0
void sub_00000001409A1CC0()
{
    sub_0000000140A26260(1, 2, 1, 0x80000, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Logging\\ProfCore.cpp", 69, (void*)"PROFILING DUMP FREQUENCY %llu:\n", sub_0000000143794D50());
    for (int nLocal1 = 0; nLocal1 < 23; ++nLocal1)
    {
        sub_0000000140A26260(1, 2, 1, 0x80000, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Logging\\ProfCore.cpp", 74, (void*)"FUNCTION: %30s, TIME %12u, COUNT %5u", &g_0000000149994FF0[nLocal1], g_0000000149994FF0[nLocal1].n68, g_0000000149994FF0[nLocal1].n70);
    }
}
