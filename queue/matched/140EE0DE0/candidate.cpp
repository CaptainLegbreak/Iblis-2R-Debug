// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SearchStrc;
struct Object_140C9ED20;
struct D2SkillsTxt;
struct Object_140EE0DE0_1;
struct Object_140EE0DE0_2;
struct Search_140466350;
struct UNIT;
struct Object_140EE0DE0_2
{
    void* p00;                              // 0x00
    D2SkillsTxt* p08;                   // 0x08
    void* _unk0x10[1];
};
struct Object_140EE0DE0_1
{
    void* p00;                              // 0x00
    D2SkillsTxt* p08;                   // 0x08
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x7B];
    short nA0;                              // 0xA0
};
struct D2SearchStrc
{
    void* p00;                              // 0x00
    D2SkillsTxt* p08;                   // 0x08
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, void(*)(void*,void*,UNIT*,Search_140466350*), D2SearchStrc*, bool);   // 0x0000000140D77FF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D87110(Object_140C9ED20*, UNIT*, void(*)(void*,void*,void*), void*);   // 0x0000000140D87110
void sub_0000000140EE0CE0(void*, void*, void*);   // 0x0000000140EE0CE0
void sub_0000000140EE0D50(void*, void*, UNIT*, Search_140466350*);   // 0x0000000140EE0D50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EE0DA0(void*, UNIT*, D2SearchStrc*);   // 0x0000000140EE0DA0
void* sub_0000000140EE7610(void*);   // 0x0000000140EE7610

// 0x0000000140EE0DE0
void* sub_0000000140EE0DE0(Object_140C9ED20* pArg1, UNIT* pArg2, D2SkillsTxt* pArg3)
{
    if (pArg2)
    {
        UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        if (pLocal1 && !StatsGetState_1409D1C80(pLocal1, pArg3->nA0) && pArg3->an24[3] & gdwBitMasks[2])
            return pLocal1;
        if (!StatsGetState_1409D1C80(pArg2, pArg3->nA0))
            return pArg2;
        if (pLocal1)
        {
            if (pArg3->an24[3] & gdwBitMasks[2])
            {
                Object_140EE0DE0_1 tLocal2;
                sub_0000000140EE7610(&tLocal2);
                tLocal2.p08 = pArg3;
                sub_0000000140D87110(pArg1, pLocal1, (void(*)(void*,void*,void*))sub_0000000140EE0CE0, &tLocal2);
                if (tLocal2.p00)
                    return tLocal2.p00;
            }
            if (pArg3->an24[3] & gdwBitMasks[1])
            {
                D2SearchStrc tLocal3;
                sub_0000000140EE7610(&tLocal3);
                tLocal3.p08 = pArg3;
                sub_0000000140D77FF0((D2GameStrc*)pArg1, pLocal1, (void(*)(void*,void*,UNIT*,Search_140466350*))sub_0000000140EE0D50, &tLocal3, false);
                if (tLocal3.p00)
                    return tLocal3.p00;
                Object_140EE0DE0_2 tLocal4;
                sub_0000000140EE7610(&tLocal4);
                tLocal4.p08 = pArg3;
                sub_0000000140D87110(pArg1, pLocal1, (void(*)(void*,void*,void*))sub_0000000140EE0DA0, &tLocal4);
                if (tLocal4.p00)
                    return tLocal4.p00;
            }
        }
    }
    return nullptr;
}
