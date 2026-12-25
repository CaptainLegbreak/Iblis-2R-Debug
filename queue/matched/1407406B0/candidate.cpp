// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407406B0;
struct Object_1407406B0
{
    char _unk0x00[0xC08];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
};

void sub_00000001404D13B0(int, unsigned char, unsigned int, int);   // 0x00000001404D13B0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_000000014051EE80(void*, int);   // 0x000000014051EE80
bool sub_0000000140741450(void*, void*, int);   // 0x0000000140741450
bool sub_0000000140741610(int);   // 0x0000000140741610

// 0x00000001407406B0
bool sub_00000001407406B0(Object_1407406B0* pArg1, int nArg2)
{
    bool bLocal1 = false;
    if (nArg2 >= 0 && sub_0000000140741610(pArg1->nC08))
    {
        bool bLocal2 = sub_0000000140741450(pArg1, nullptr, 0);
        void* pLocal3 = sub_000000014051D4C0();
        int nLocal4 = pArg1->nC08;
        if (sub_000000014051EE80(pLocal3, nLocal4))
            bLocal2 = true;
        sub_00000001404D13B0(nArg2, bLocal2, pArg1->nC08, pArg1->nC0C);
        bLocal1 = true;
    }
    return bLocal1;
}
