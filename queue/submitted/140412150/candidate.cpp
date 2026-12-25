// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140412150;
struct Object_140412150
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern long long g_0000000149D3D4D0;   // 0x0000000149D3D4D0
extern int g_0000000149D3D4E4;   // 0x0000000149D3D4E4

// 0x0000000140412150
void sub_0000000140412150(unsigned char nArg1)
{
    if (g_0000000149D3D4E4 != 0 || nArg1)
    {
        Object_140412150 tLocal1;
        tLocal1.n00 = 0;
        tLocal1.n04 = 0;
        g_0000000149D3D4D0 = *(long long*)&tLocal1;
    }
}
