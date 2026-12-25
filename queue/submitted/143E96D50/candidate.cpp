// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E96D50;
struct Object_143E96D50_1;
struct Object_143E96D50_2;
struct Object_143E96D50_3;
struct Object_143E96D50_4;
struct Object_143E96D50_5;
struct Object_143E96D50_6;
struct Object_143E96D50_7;
struct Object_143E96D50
{
    unsigned char n00;                  // 0x00
};
struct Object_143E96D50_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143E96D50_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x4];
};
struct Object_143E96D50_3
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_143E96D50_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    unsigned int n14;                   // 0x14
    int n18;                            // 0x18
};
struct Object_143E96D50_5
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_143E96D50_6
{
    int n00;                            // 0x00
};
struct Object_143E96D50_7
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_0000000142B6F830(void*);   // 0x0000000142B6F830
extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000143E9B890(void*, void*);   // 0x0000000143E9B890
void* sub_0000000143EA02B0(void*);   // 0x0000000143EA02B0
void* sub_0000000143EA5700(void*);   // 0x0000000143EA5700
int CodecReadHeader(void*, void*, void*);   // 0x0000000143EB06B0

// 0x0000000143E96D50
void sub_0000000143E96D50(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (sub_0000000143E9B890(pArg1, 0))
    {
        Object_143E96D50* pLocal1 = (Object_143E96D50*)sub_0000000143EA02B0(pArg2);
        pLocal1->n00 = (unsigned char)(pLocal1->n00 | 1);
    }
    else
    {
        if (nArg4)
        {
            void* pLocal2 = sub_0000000143EA5700(pArg2);
            void* pLocal3 = sub_000000014039A0F0(sub_0000000142B6F830(pArg1));
            void* pLocal4 = sub_0000000140486430(sub_0000000142B6F830(pArg1));
            if (!CodecReadHeader(pLocal4, pLocal3, pLocal2))
            {
                Object_143E96D50_1* pLocal5 = (Object_143E96D50_1*)sub_0000000143EA02B0(pArg2);
                pLocal5->n00 = (unsigned char)(pLocal5->n00 | 1);
            }
        }
        else
        {
            Object_143E96D50_3* pLocal6 = (Object_143E96D50_3*)sub_0000000140486430(sub_0000000142B6F830(pArg1));
            void* pLocal7 = (void*)24;
            Object_143E96D50_2 tLocal8 = {};
            memcpy(&tLocal8, pLocal6, 24);
            pLocal6 = (Object_143E96D50_3*)(&pLocal6->n18);
            ((Object_143E96D50_4*)sub_0000000143EA02B0(pArg2))->n14 = tLocal8.n10;
            ((Object_143E96D50_4*)sub_0000000143EA02B0(pArg2))->n18 = tLocal8.n14;
            ((Object_143E96D50_4*)sub_0000000143EA02B0(pArg2))->n08 = tLocal8.n04;
            ((Object_143E96D50_4*)sub_0000000143EA02B0(pArg2))->n04 = tLocal8.n00;
            ((Object_143E96D50_4*)sub_0000000143EA02B0(pArg2))->n0C = tLocal8.n08;
            Object_143E96D50_5* pLocal9 = (Object_143E96D50_5*)sub_0000000143EA02B0(pArg2);
            unsigned int nLocal10 = pLocal9->n18 * ((Object_143E96D50_4*)sub_0000000143EA02B0(pArg2))->n14;
            nLocal10 < 0x4000 || (_wassert(L"dwTotalCels < OFFSET_ARRAYSIZE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 905), 0);
            unsigned int nLocal11 = (unsigned int)((unsigned long long)nLocal10 << 2);
            int aLocal12[16384];
            memcpy(aLocal12, pLocal6, (unsigned long long)nLocal11);
            ((Object_143E96D50_4*)sub_0000000143EA02B0(pArg2))->n14 < 33 || (_wassert(L"ptCelData->tHeader.dwNumDirections < MAX_DIROFFSETS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 910), 0);
            unsigned int nLocal13 = 0;
            for (; nLocal13 < ((Object_143E96D50_4*)sub_0000000143EA02B0(pArg2))->n14; ++nLocal13)
            {
                unsigned int nLocal14 = nLocal13 * ((Object_143E96D50_4*)sub_0000000143EA02B0(pArg2))->n18;
                int nLocal15 = aLocal12[nLocal14];
                *(int*)((char*)sub_0000000143EA02B0(pArg2) + (unsigned long long)nLocal13 * 4 + 28) = nLocal15;
            }
            int nLocal16 = (int)(long long)sub_000000014039A0F0(sub_0000000142B6F830(pArg1));
            void* pLocal17 = (char*)sub_0000000143EA02B0(pArg2) + 28;
            unsigned long long nLocal18 = (unsigned long long)((Object_143E96D50_4*)sub_0000000143EA02B0(pArg2))->n14 << 2;
            ((Object_143E96D50_6*)((char*)pLocal17 + nLocal18))->n00 = nLocal16;
        }
    }
    Object_143E96D50_7* pLocal19 = (Object_143E96D50_7*)sub_0000000143EA02B0(pArg2);
    pLocal19->n00 = (unsigned char)(pLocal19->n00 & 0xFFFFFFFB);
}
