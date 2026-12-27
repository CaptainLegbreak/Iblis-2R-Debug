// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444A5C70;
struct Object_1444C1D20;
struct Object_1444C1D20_3;
struct Object_1444C1EE0;
struct Object_1444C1EE0_1;
struct Object_1444C7C80_3;
struct Object_1444C9AB0_1;
struct Object_1444C9AB0_3;
struct Object_1444AF300;
struct Object_1444AF300_1;
struct Object_1444AF300_2;
struct Object_1444AF300_3;
struct Object_1444AF300_4;
struct Object_1444AF300_5;
struct Object_1444AF300_6;
struct Object_1444AF300_7;
struct Object_1444AF300_8;
struct Object_1444AF300_9;
struct Object_1444AF300_10;
struct Object_1444AF300_11;
struct Object_1444AF300
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x45E3];
    int n2D3F4;                         // 0x2D3F4
    char _unk0x2D3F8[0x44];
    int n2D43C;                         // 0x2D43C
    char _unk0x2D440[0x84DB0];
    int nB21F0;                         // 0xB21F0
    int nB21F4;                         // 0xB21F4
    char _unk0xB21F8[0x14];
    int nB220C;                         // 0xB220C
    char _unk0xB2210[0xF4];
    int nB2304;                         // 0xB2304
    char _unk0xB2308[0x44];
    int nB234C;                         // 0xB234C
    char _unk0xB2350[0xACC];
    int nB2E1C;                         // 0xB2E1C
};
struct Object_1444AF300_1
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x27B];
    int n63CC;                          // 0x63CC
    int n63D0;                          // 0x63D0
    int n63D4;                          // 0x63D4
    int n63D8;                          // 0x63D8
    char _unk0x63DC[0xDD00];
    int n140DC;                         // 0x140DC
    int n140E0;                         // 0x140E0
    char _unk0x140E4[0x4];
    unsigned char n140E8;               // 0x140E8
};
struct Object_1444AF300_2
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    char _unk0x1B0[0x38];
    long long a1E8[1];
};
struct Object_1444AF300_3
{
    char _unk0x00[0x36C];
    int n36C;                           // 0x36C
    char _unk0x370[0xD78];
    unsigned char n10E8;                // 0x10E8
};
struct Object_1444AF300_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char n03;                           // 0x03
    char n04;                           // 0x04
    char _unk0x05[0x3];
    unsigned char a08[1];
};
struct Object_1444AF300_5
{
    char _unk0x00[0x2B0];
    int n2B0;                           // 0x2B0
    char _unk0x2B4[0x8];
    int n2BC;                           // 0x2BC
};
struct Object_1444AF300_6
{
    char _unk0x00[0x1ADE0];
    Object_1444AF300_7* p1ADE0;         // 0x1ADE0
};
struct Object_1444AF300_7
{
    char _unk0x00[0x3190];
    unsigned char n3190;                // 0x3190
    char _unk0x3191[0x47];
    int a31D8[1];
};
struct Object_1444AF300_8
{
    int n00;                            // 0x00
};
struct Object_1444AF300_9
{
    int _unk0x00[1];
};
struct Object_1444AF300_10
{
    long long _unk0x00[16];
};
struct Object_1444AF300_11
{
    int n00;                            // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443C59F0(void*, int, int, unsigned char);   // 0x00000001443C59F0
void sub_00000001443C5A90(void*, int, int, unsigned char);   // 0x00000001443C5A90
void vp9_setup_pre_planes(void*, int, void*, int, int, void*);   // 0x00000001443C5F80
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001444A5C70(Object_1444A5C70*, unsigned char);   // 0x00000001444A5C70
void vp9_encode_intra_block_plane(void*, unsigned char, int, int);   // 0x00000001444A7DE0
// iblis: differs the types here are placeholders, and the code is the same
int segfeature_active(void*, int, int);   // 0x00000001444ACFB0
int is_inter_block(void*);   // 0x00000001444AD040
int has_second_ref(void*);   // 0x00000001444AD080
bool sub_00000001444AD190(void*, void*);   // 0x00000001444AD190
int sub_00000001444ADAB0(void*);   // 0x00000001444ADAB0
void* sub_00000001444ADC00(unsigned char, int, void*);   // 0x00000001444ADC00
void* get_ref_frame_buffer(void*, unsigned char);   // 0x00000001444ADF50
void sub_00000001444AE0A0(void*, void*, unsigned char, unsigned char);   // 0x00000001444AE0A0
void sub_00000001444C1D20(Object_1444C1D20_3*, Object_1444C1D20*);   // 0x00000001444C1D20
void sub_00000001444C1EE0(Object_1444C1EE0*, Object_1444C1EE0_1*, int, int, unsigned char);   // 0x00000001444C1EE0
void sub_00000001444C7C80(void*, Object_1444C7C80_3*, void*, int, int, unsigned char);   // 0x00000001444C7C80
void sub_00000001444C9AB0(Object_1444C9AB0_1*, Object_1444C9AB0_3*, int, int, unsigned char);   // 0x00000001444C9AB0

extern unsigned char max_txsize_lookup[];   // 0x0000000148A32AA0
extern unsigned char tx_mode_to_biggest_tx_size[];   // 0x0000000148A32AB0

// 0x00000001444AF300
void sub_00000001444AF300(Object_1444AF300* pArg1, Object_1444AF300_6* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7, Object_1444AF300_5* pArg8)
{
    Object_1444AF300_3* pLocal1 = (Object_1444AF300_3*)(&pArg1->n28E10);
    Object_1444AF300_1* pLocal2 = (Object_1444AF300_1*)pArg2;
    Object_1444AF300_2* pLocal3 = (Object_1444AF300_2*)(&pLocal2->n6150);
    Object_1444AF300_4* pLocal4 = (Object_1444AF300_4*)((long long*)pLocal3->p1A8)[0];
    int nLocal5 = segfeature_active(&pLocal1->n10E8, pLocal4->n04, 3);
    pLocal2->n63D0 = !pLocal2->n63CC && pLocal4->n00 >= 3 && pArg1->n2D43C != 2 && pArg1->n2D43C != 3 && pArg1->nB21F4;
    if (!pLocal2->n63D0 && !pArg1->nB2304)
    {
        memset(&pLocal2->n140E8, 0, 12);
    }
    pLocal2->n63D4 = pArg8->n2B0;
    pArg8->n2B0 = 1;
    pLocal2->n140DC = pArg1->nB220C;
    pLocal2->n140E0 = !nArg4 && pArg1->nB21F0 && pLocal2->n63D8 < 115;
    if (pLocal2->n140E0)
    {
        return;
    }
    if (!is_inter_block(pLocal4))
    {
        pLocal4->n03 = 1;
        int nLocal6 = 0;
        for (; nLocal6 < 3; ++nLocal6)
        {
            int nLocal7;
            if (nArg7 > 3)
            {
                nLocal7 = nArg7;
            }
            else
            {
                nLocal7 = 3;
            }
            vp9_encode_intra_block_plane(pLocal2, *(unsigned char*)((char*)&nLocal7 + 0), nLocal6, 1);
        }
        if (nArg4)
        {
            sub_00000001444C1D20((Object_1444C1D20_3*)pArg2->p1ADE0, (Object_1444C1D20*)pLocal4);
        }
        int nLocal8;
        if (nArg7 > 3)
        {
            nLocal8 = nArg7;
        }
        else
        {
            nLocal8 = 3;
        }
        sub_00000001444C7C80(pArg1, (Object_1444C7C80_3*)pArg2, pArg3, !nArg4, nLocal5, *(unsigned char*)((char*)&nLocal8 + 0));
    }
    else
    {
        int nLocal9 = has_second_ref(pLocal4);
        sub_00000001444AE0A0(pLocal1, pLocal3, pLocal4->a08[0], pLocal4->a08[1]);
        int nLocal10 = 0;
        for (; nLocal10 < nLocal9 + 1; ++nLocal10)
        {
            void* pLocal11 = get_ref_frame_buffer(pArg1, pLocal4->a08[nLocal10]);
            pLocal11 || (_wassert(L"cfg != NULL", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodeframe.c", 0x10EB), 0);
            vp9_setup_pre_planes(pLocal3, nLocal10, pLocal11, nArg5, nArg6, (void*)(pLocal3->a1E8[nLocal10] + 16));
        }
        if (!pArg1->nB234C || !pArg8->n2BC || nLocal5)
        {
            int nLocal12;
            if (nArg7 > 3)
            {
                nLocal12 = nArg7;
            }
            else
            {
                nLocal12 = 3;
            }
            sub_00000001443C59F0(pLocal3, nArg5, nArg6, *(unsigned char*)((char*)&nLocal12 + 0));
        }
        int nLocal13;
        if (nArg7 > 3)
        {
            nLocal13 = nArg7;
        }
        else
        {
            nLocal13 = 3;
        }
        sub_00000001443C5A90(pLocal3, nArg5, nArg6, *(unsigned char*)((char*)&nLocal13 + 0));
        int nLocal14;
        if (nArg7 > 3)
        {
            nLocal14 = nArg7;
        }
        else
        {
            nLocal14 = 3;
        }
        sub_00000001444A5C70((Object_1444A5C70*)pLocal2, *(unsigned char*)((char*)&nLocal14 + 0));
        int nLocal15;
        if (nArg7 > 3)
        {
            nLocal15 = nArg7;
        }
        else
        {
            nLocal15 = 3;
        }
        sub_00000001444C7C80(pArg1, (Object_1444C7C80_3*)pArg2, pArg3, !nArg4, nLocal5, *(unsigned char*)((char*)&nLocal15 + 0));
    }
    !nLocal5 || pLocal4->n03 || (_wassert(L"mi->skip", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodeframe.c", 0x10FC), 0);
    if (nArg4)
    {
        if (pLocal1->n36C == 4 && pLocal4->n00 >= 3 && (!is_inter_block(pLocal4) || !pLocal4->n03))
        {
            Object_1444AF300_8* pLocal16 = (Object_1444AF300_8*)((int*)sub_00000001444ADC00(max_txsize_lookup[(unsigned int)nArg7], sub_00000001444ADAB0(pLocal3), &pArg2->p1ADE0->n3190) + ((unsigned int)pLocal4->n02));
            ++pLocal16->n00;
        }
        else
        {
            if (is_inter_block(pLocal4))
            {
                int nLocal17;
                if (tx_mode_to_biggest_tx_size[pLocal1->n36C] < max_txsize_lookup[(unsigned int)nArg7])
                {
                    nLocal17 = tx_mode_to_biggest_tx_size[pLocal1->n36C];
                }
                else
                {
                    nLocal17 = max_txsize_lookup[(unsigned int)nArg7];
                }
                pLocal4->n02 = *(unsigned char*)((char*)&nLocal17 + 0);
            }
            else
            {
                int nLocal18;
                if (nArg7 >= 3)
                {
                    nLocal18 = pLocal4->n02;
                }
                else
                {
                    nLocal18 = 0;
                }
                pLocal4->n02 = *(unsigned char*)((char*)&nLocal18 + 0);
            }
        }
        ++pArg2->p1ADE0->a31D8[(unsigned int)pLocal4->n02];
        Object_1444AF300_11* pLocal19 = (Object_1444AF300_11*)(&pArg2->p1ADE0->a31D8[(unsigned int)sub_00000001444AD190(pLocal4, &((Object_1444AF300_10*)pLocal3)[1])]);
        ++pLocal19->n00;
        if (pLocal1->n10E8 && pArg1->n2D43C == 3)
        {
            sub_00000001444C9AB0((Object_1444C9AB0_1*)pArg1, (Object_1444C9AB0_3*)pLocal4, nArg5, nArg6, nArg7);
        }
        if (!pArg1->n2D3F4 && !pArg1->nB2E1C)
        {
            sub_00000001444C1EE0((Object_1444C1EE0*)pArg1, (Object_1444C1EE0_1*)pLocal4, nArg5, nArg6, nArg7);
        }
    }
}
