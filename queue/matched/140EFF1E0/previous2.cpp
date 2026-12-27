// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct D2GameStrc;
struct D2PetSearchStrc;
struct Object_140EFF1E0_1;
struct Object_140EFF1E0_2;
struct Object_140EFF1E0_3;
struct UNIT;
struct Object_140EFF1E0_3
{
    void* _unk0x00[2];
};
struct Object_140EFF1E0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140EFF1E0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5C];
    int n70;                                // 0x70
    char _unk0x74[0x4];
    unsigned char n78;                      // 0x78
};
struct D2PetSearchStrc
{
    UNIT* hPet;                         // 0x00
    Object_140EFF1E0_1* p08;                // 0x08
};
struct D2AiControlStrc
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
void sub_0000000140EFE7C0(void*, void*, void*);   // 0x0000000140EFE7C0
UNIT* sub_0000000140EFF030(D2GameStrc*, UNIT*);   // 0x0000000140EFF030
void* sub_0000000140F087E0(void*, void*, void*);   // 0x0000000140F087E0
void* sub_0000000140F0AC50(void*, void*, void*);   // 0x0000000140F0AC50
void* sub_0000000140F0B6C0(void*, void*);   // 0x0000000140F0B6C0
void* sub_0000000140F0EBC0(void*);   // 0x0000000140F0EBC0
void* sub_0000000140F0EF30(void*);   // 0x0000000140F0EF30
void sub_0000000140F0F1C0(void*, void*);   // 0x0000000140F0F1C0

// 0x0000000140EFF1E0
void sub_0000000140EFF1E0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, D2PetSearchStrc* pArg4)
{
    D2PetSearchStrc* pLocal1 = pArg4;
    Object_140EFF1E0_1* pLocal2 = pLocal1->p08;
    ++pLocal2->n70;
    if (pLocal1->hPet == pArg3)
        return;
    if (pLocal2->n10 > 0)
    {
        D2AiControlStrc* pLocal3 = CMNACCESS_GetMonsterUnk30(pArg3);
        void* pLocal4;
        int nLocal5;
        unsigned char nLocal6;
        if (pLocal3 && pLocal3->p08 == (void*)sub_0000000140EFE7C0 && (pLocal4 = (nLocal5 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp", 324), (nLocal6 = pArg1->gameVersion, sub_00000001403A85A0(nLocal6, nLocal5)))))
        {
            UNIT* pLocal7 = sub_0000000140EFF030(pArg1, pArg3);
            if (!pLocal7 || !sub_0000000140C9D9E0(pArg1, pArg3, pLocal7))
            {
                pLocal7 = SUNIT_GetTargetUnit(pArg1, pArg3);
                if (!pLocal7 || !sub_0000000140C9D9E0(pArg1, pArg3, pLocal7))
                    pLocal7 = nullptr;
            }
            if (pLocal7)
            {
                void* pLocal8;
                void* pLocal9 = *(void**)sub_0000000140F0B6C0(&pLocal8, &pLocal7);
                void* pLocal10 = pLocal9;
                void* pLocal11 = sub_0000000140F0EF30(&pLocal2->n78);
                void* pLocal12 = sub_0000000140F0EBC0(&pLocal2->n78);
                Object_140EFF1E0_2* pLocal13 = (Object_140EFF1E0_2*)sub_0000000140F0AC50(pLocal12, pLocal11, pLocal10);
                if ((void*)pLocal13 != (void*)sub_0000000140F0EF30(&pLocal2->n78))
                {
                    ++pLocal13->n08;
                    return;
                }
                void* pLocal14 = &pLocal2->n78;
                int nLocal15 = 1;
                Object_140EFF1E0_3 tLocal16;
                sub_0000000140F087E0(&tLocal16, &pLocal7, &nLocal15);
                sub_0000000140F0F1C0(pLocal14, &tLocal16);
            }
        }
    }
}
