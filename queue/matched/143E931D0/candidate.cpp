// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E931D0;
struct Object_143E931D0_1;
struct Object_143E931D0_2;
struct Object_143E931D0_3;
struct Object_143E931D0_4;
struct Object_143E931D0_5;
struct Object_143E931D0_6;
struct Object_143E931D0_7;
struct Object_143EACD00;
struct Object_143E931D0_7
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_143E931D0_6
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143E931D0_5
{
    Object_143E931D0_6* p00;                // 0x00
};
struct Object_143E931D0_4
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143E931D0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    unsigned int n14;                       // 0x14
};
struct Object_143E931D0_2
{
    void* _unk0x00[2];
};
struct Object_143E931D0_1
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x10F];
};
struct Object_143E931D0
{
    char _unk0x00[0x110];
};
struct Object_143EACD00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    void* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};

extern char g_000000014B7FF310[];   // 0x000000014B7FF310
int sub_0000000140547660(void*);   // 0x0000000140547660
bool sub_00000001416CE2C0(void*, void*);   // 0x00000001416CE2C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143E95360(void*, void*, void*, void*);   // 0x0000000143E95360
void sub_0000000143E970F0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143E970F0
void sub_0000000143E979F0(void*);   // 0x0000000143E979F0
int sub_0000000143E97ED0(void*, void*, int, int, void*, unsigned char);   // 0x0000000143E97ED0
void sub_0000000143E9F650(void*);   // 0x0000000143E9F650
bool sub_0000000143EA01D0(void*);   // 0x0000000143EA01D0
bool sub_0000000143EA0210(void*);   // 0x0000000143EA0210
void* sub_0000000143EA0290(void*);   // 0x0000000143EA0290
void* sub_0000000143EA56C0(void*);   // 0x0000000143EA56C0
void* sub_0000000143EA5700(void*);   // 0x0000000143EA5700
int sub_0000000143EABC90(unsigned int, int, int, int);   // 0x0000000143EABC90
void* sub_0000000143EACD00(Object_143EACD00*);   // 0x0000000143EACD00
void* sub_0000000143EAF300(void*, void*, void*, void*, void*);   // 0x0000000143EAF300

// 0x0000000143E931D0
int sub_0000000143E931D0(Object_143EACD00* pArg1)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptCelContext", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x668), 0));
    if (pArg1->p40)
    {
        pArg1->p50 = sub_0000000143EACD00(pArg1);
        sub_0000000143E979F0(pArg1);
        return 1;
    }
    Object_143E931D0 tLocal1;
    Object_143E931D0_1 tLocal2;
    Object_143E931D0_2 tLocal3;
    sub_0000000143E970F0(&tLocal3, pArg1, &tLocal2, (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal2), &tLocal1, 0);
    if (!sub_0000000143EA0210(&tLocal3))
    {
        int nLocal4 = 0;
        sub_0000000143E9F650(&tLocal3);
        return nLocal4;
    }
    Object_143E931D0_3* pLocal5 = (Object_143E931D0_3*)sub_0000000143EA5700(&tLocal3);
    unsigned int nLocal6 = 0;
    unsigned int nLocal7 = 0;
    Object_143E931D0_4* pLocal8 = (Object_143E931D0_4*)sub_0000000143EAF300(g_000000014B7FF310, pArg1, &nLocal6, &nLocal7, pLocal5);
    if (pLocal8)
    {
        Object_143E931D0_5 tLocal9;
        if ((tLocal9.p00 = (Object_143E931D0_6*)sub_0000000143EA56C0(&pLocal8->n20))->n20 & 1)
            pArg1->n5C |= 4;
        int nLocal10 = 1;
        sub_0000000143E9F650(&tLocal3);
        return nLocal10;
    }
    if (nLocal7 > 1 && nLocal6 > 0)
    {
        int nLocal11 = 0;
        if (pLocal8)
        {
            Object_143E931D0_7* pLocal12 = (Object_143E931D0_7*)sub_0000000143EA56C0(&pLocal8->n20);
            void* pLocal13 = &pLocal12->nB0;
            (void)(sub_0000000143EA01D0(pLocal13) || (_wassert((wchar_t const*)L"data", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x699), 0));
            nLocal11 = sub_00000001416CE2C0(sub_0000000143EA0290(pLocal13), nullptr);
        }
        if (nLocal11 == 0 && !(pLocal5->n00 & 1))
        {
            int nLocal14 = pArg1->n58 * pLocal5->n14 / 64;
            nLocal14 = sub_0000000143EABC90(nLocal14, pLocal5->n14, nLocal7, pArg1->n08 & 4);
            pArg1->n58 = pLocal5->n14 > 1 ? (unsigned int)(nLocal14 * 64) / pLocal5->n14 : 1;
            pLocal8 = (Object_143E931D0_4*)sub_0000000143EAF300(g_000000014B7FF310, pArg1, &nLocal6, &nLocal7, pLocal5);
            (void)(pLocal8 || (_wassert((wchar_t const*)L"ptHashTableElement", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x6A3), 0));
            (void)(nLocal6 == 0 || (_wassert((wchar_t const*)L"dwDirBlock == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x6A4), 0));
        }
    }
    if (!tLocal2.ac00[0] && !sub_0000000143E95360(pArg1, &tLocal2, (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal2), &tLocal1))
    {
        int nLocal15 = 0;
        sub_0000000143E9F650(&tLocal3);
        return nLocal15;
    }
    int nLocal16 = sub_0000000143E97ED0(pArg1, &tLocal3, nLocal6, nLocal7, &tLocal2, 1);
    sub_0000000143E9F650(&tLocal3);
    return nLocal16;
}
