// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B10B0;
struct Object_1441B10B0
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};

extern int g_000000014B88EA74;   // 0x000000014B88EA74
bool sub_00000001441B0490(void*);   // 0x00000001441B0490
void sub_00000001441B07B0(void*, unsigned short);   // 0x00000001441B07B0
void sub_00000001441B09E0(void*, void*);   // 0x00000001441B09E0
void sub_00000001441B1A20(void*, int);   // 0x00000001441B1A20
bool sub_00000001441B20B0(void*, void*);   // 0x00000001441B20B0

// 0x00000001441B10B0
void sub_00000001441B10B0(Object_1441B10B0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_00000001441B0490(pArg2))
    {
        g_000000014B88EA74 = 33;
        return;
    }
    sub_00000001441B07B0(pArg4, 0);
    sub_00000001441B07B0(pArg3, 0);
    unsigned int nLocal1 = pArg1->n08;
    while (nLocal1-- != 0)
    {
        int nLocal2 = 16;
        while (nLocal2-- != 0)
        {
            sub_00000001441B1A20(pArg4, pArg1->p00[(unsigned long long)nLocal1] >> nLocal2 & 1);
            if (sub_00000001441B20B0(pArg2, pArg4))
            {
                sub_00000001441B1A20(pArg3, 1);
                sub_00000001441B09E0(pArg4, pArg2);
            }
            else
                sub_00000001441B1A20(pArg3, 0);
        }
    }
}
