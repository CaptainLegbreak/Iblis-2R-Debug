// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149964DDC;   // 0x0000000149964DDC
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_00000001405132D0(int);   // 0x00000001405132D0
int sub_00000001437090E0(void*, char);   // 0x00000001437090E0
void* sub_00000001437095E0();   // 0x00000001437095E0

// 0x0000000140513280
int sub_0000000140513280()
{
    if (g_0000000149964DDC != 9)
        return g_0000000149964DDC;
    else
    {
        bool bLocal1 = sub_00000001405132D0(sub_0000000140367E00());
        void* pLocal2 = sub_00000001437095E0();
        return sub_00000001437090E0(pLocal2, bLocal1);
    }
}
