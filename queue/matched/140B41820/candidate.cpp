// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PresetRegionStrc;
struct Object_140B41820_1;
struct D2PresetRegionStrc
{
    char _unk0x00[0x18];
    int nX;                             // 0x18
    int nY;                             // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
};
struct Object_140B41820_1
{
    int n00;                            // 0x00
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void sub_0000000140B416E0(unsigned char, D2PresetRegionStrc*, int, int, int);   // 0x0000000140B416E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B41820
void DRLGPRESET_AddPresetRiverObjects(unsigned char nArg1, D2PresetRegionStrc* pArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg2->n24; ++nLocal1)
    {
        int nLocal2 = nArg3 + pArg2->nX;
        int nLocal3 = nLocal1 + pArg2->nY;
        sub_00000001409D1630(&nLocal2, &nLocal3);
        nLocal2 -= 5;
        sub_0000000140B416E0(nArg1, (D2PresetRegionStrc*)pArg2, nLocal2, nLocal3, 40);
        sub_0000000140B416E0(nArg1, (D2PresetRegionStrc*)pArg2, nLocal2 + 5, nLocal3, 41);
        sub_0000000140B416E0(nArg1, (D2PresetRegionStrc*)pArg2, nLocal2 + 10, nLocal3, 41);
        sub_0000000140B416E0(nArg1, (D2PresetRegionStrc*)pArg2, nLocal2 + 15, nLocal3, 41);
        sub_0000000140B416E0(nArg1, (D2PresetRegionStrc*)pArg2, nLocal2 + 20, nLocal3, 42);
        int nLocal4 = 0;
        void* pLocal5 = sub_0000000140B818B0(pArg4, ((Object_140B41820_1*)bcMax(&nArg3, &nLocal4))->n00, nLocal1);
        void* pLocal6 = pLocal5;
        unsigned char nLocal7 = (unsigned char)((unsigned long long)((long long)pLocal6 & 0x3F00000) >> 20);
        unsigned char nLocal8 = (unsigned char)((unsigned long long)((long long)pLocal6 & 0xFF00) >> 8);
        if (nLocal7 == 4)
        {
            switch ((int)nLocal8)
            {
            case 0:
            case 4:
            case 8:
            case 16:
            case 29:
            case 39:
                nLocal1 += 3;
            }
        }
    }
}
