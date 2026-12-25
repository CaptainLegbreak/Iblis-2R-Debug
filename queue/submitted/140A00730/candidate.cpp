// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A00730;
struct Object_140A00730
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

extern Object_140A00730 g_0000000145CD5330[];   // 0x0000000145CD5330
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590

// 0x0000000140A00730
int sub_0000000140A00730(void* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000140912590(pArg1, g_0000000145CD5330[nArg2].n08, 0);
    switch (g_0000000145CD5330[nArg2].n00)
    {
    case 1:
        if (nLocal1 != 0)
            nLocal1 = nLocal1 * g_0000000145CD5330[nArg2].n04 / (nLocal1 + g_0000000145CD5330[nArg2].n04);
    }
    return nLocal1;
}
