// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern float g_000000014A96BEF0;   // 0x000000014A96BEF0
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
float sub_000000014068DB60(float, float, float);   // 0x000000014068DB60
void sub_000000014100BC00();   // 0x000000014100BC00
void* sub_000000014100BFE0(int);   // 0x000000014100BFE0
void sub_00000001437D6450(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001410005E0
int sub_00000001410005E0(int nArg1, void* pArg2)
{
    if (nArg1 == 2)
        sub_000000014100BC00();
    else if (nArg1 == 1)
    {
        int nLocal1 = (int)pArg2;
        sub_00000001403B8B90((void*)"Setting contrast to: %i", nLocal1);
        g_000000014A96BEF0 = sub_000000014068DB60(0.75f, 1.25f, (float)nLocal1 / 1e+02f);
    }
    else
        sub_00000001437D6450((char const*)"Prism", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 0xA18, (char const*)"Trying to perform user command: %s with params: %zu\n", sub_000000014100BFE0(nArg1), pArg2);
    return 0;
}
