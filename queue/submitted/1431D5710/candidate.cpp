// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431D5710;
struct Object_1431D5710_1;
struct Object_1431D5710_2;
struct Object_1431D5710_2
{
    char _unk0x00[0x10];
};
struct Object_1431D5710_1
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    Object_1431D5710_2 t38;                 // 0x38
    unsigned char n48;                      // 0x48
};
struct Object_1431D5710
{
    char _unk0x00[0x48];
    unsigned int n48;                       // 0x48
    char _unk0x4C[0x174];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x17];
    Object_1431D5710_2 t1D8;                // 0x1D8
    char _unk0x1E8[0x10];
    unsigned char n1F8;                     // 0x1F8
};

extern unsigned char g_000000014B0795CC;   // 0x000000014B0795CC
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_00000001431896B0(void*, void*, void*, void*, int);   // 0x00000001431896B0
void sub_00000001431D93E0(void*, void*);   // 0x00000001431D93E0

// 0x00000001431D5710
bool sub_00000001431D5710(Object_1431D5710* pArg1, void* pArg2, Object_1431D5710_1* pArg3, void* pArg4, int nArg5)
{
    bool bLocal1 = sub_00000001431896B0(pArg1, pArg2, pArg3, pArg4, nArg5);
    pArg1->n1F8 = pArg3->n48;
    pArg1->t1D8 = pArg3->t38;
    if (nArg5 == 2)
    {
        do
        {
            if (!g_000000014B0795CC && !(pArg3->n00 & 0x200))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh_policy.cpp", (void*)"PopcornStandardMeshPolicy::AllocBuffers", 58, (void*)"(allocBuffers.m_ToGenerate.m_GeneratedInputs & Drawers::GenInput_Matrices) != 0", (void*)"(allocBuffers.m_ToGenerate.m_GeneratedInputs & Drawers::GenInput_Matrices) != 0", (void*)"(allocBuffers.m_ToGenerate.m_GeneratedInputs & Drawers::GenInput_Matrices) != 0"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B0795CC = 1;
                }
            }
        } while (0);
        void* pLocal2 = &pArg1->n1C0;
        sub_00000001431D93E0(pLocal2, (void*)(unsigned long long)pArg1->n48);
    }
    return bLocal1;
}
