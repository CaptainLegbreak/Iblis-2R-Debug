// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429CFB30;
struct Object_1429CFB30
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4C];
    unsigned char n70;                      // 0x70
};

void sub_000000014298CA80(void*, int);   // 0x000000014298CA80
void sub_00000001429CC9D0(void*, void*);   // 0x00000001429CC9D0
void sub_00000001429CCA30(void*);   // 0x00000001429CCA30
void sub_00000001429CFB30(Object_1429CFB30*, void*, void*, void*, void*, void*, int);   // 0x00000001429CFB30
void sub_00000001429D0360(void*, void*, void*, float, int);   // 0x00000001429D0360
void sub_00000001429D8500(void*, int, int, void*, void*, void*, void*, unsigned char);   // 0x00000001429D8500
void* sub_00000001429F1380(void*);   // 0x00000001429F1380
bool sub_00000001429F1990(void*);   // 0x00000001429F1990

// 0x00000001429CFD10
void sub_00000001429CFD10(Object_1429CFB30* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7, float fArg8, int nArg9)
{
    if (!(nArg7 & 0xFF000000))
        return;
    if (0.0f >= fArg8 || !(nArg9 & 0xF))
    {
        sub_00000001429CFB30(pArg1, pArg2, pArg3, pArg4, pArg5, pArg6, nArg7);
        return;
    }
    unsigned char nLocal1 = !sub_00000001429F1990(&pArg1->n70) && pArg2 == *(void**)sub_00000001429F1380(&pArg1->n70) ? false : true;
    if (nLocal1)
        sub_00000001429CC9D0(pArg1, pArg2);
    int nLocal2 = pArg1->n20;
    sub_00000001429D0360(pArg1, pArg3, pArg4, fArg8, nArg9);
    sub_000000014298CA80(pArg1, nArg7);
    int nLocal3 = pArg1->n20;
    sub_00000001429D8500(pArg1, nLocal2, nLocal3, pArg3, pArg4, pArg5, pArg6, 1);
    if (nLocal1)
        sub_00000001429CCA30(pArg1);
}
