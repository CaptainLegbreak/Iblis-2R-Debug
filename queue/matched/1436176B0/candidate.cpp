// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436176B0;
struct Object_1436176B0_1;
struct Object_1436176B0_1
{
    char _unk0x00[0x78];
};
struct Object_1436176B0
{
    char _unk0x00[0x1C8];
    Object_1436176B0_1 at1C8[1];            // 0x1C8
    char _unk0x240[0x708];
    void* ap948[1];                         // 0x948
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
int sub_0000000143619650(void*, int);   // 0x0000000143619650
int sub_000000014363D3B0(void*, void*, void*);   // 0x000000014363D3B0

// 0x00000001436176B0
int sub_00000001436176B0(void* pArg1, void* pArg2, void* pArg3)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        void* pLocal2;
        sub_0000000140A26B90(&pLocal2, &((Object_1436176B0*)pArg1)->ap948[(unsigned long long)nLocal1]);
        int nLocal3 = sub_0000000143619650(pArg1, nLocal1);
        if (nLocal3 != 0)
        {
            int nLocal4 = nLocal3;
            sub_0000000140A26BD0(&pLocal2);
            return nLocal4;
        }
        Object_1436176B0_1* pLocal5 = &((Object_1436176B0*)pArg1)->at1C8[(unsigned long long)nLocal1];
        nLocal3 = sub_000000014363D3B0(pLocal5, pArg2, pArg3);
        if (nLocal3 != 0)
        {
            int nLocal6 = nLocal3;
            sub_0000000140A26BD0(&pLocal2);
            return nLocal6;
        }
        sub_0000000140A26BD0(&pLocal2);
    }
    return 0;
}
