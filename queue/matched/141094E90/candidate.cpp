// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct EntityContainerDefinition;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_141094E90;
struct Object_141094E90_1;
struct Object_141094E90_2;
struct Object_141094E90_3;
struct Object_141094E90_4;
struct Object_141094E90_5;
struct Object_141094E90_5
{
    void* _unk0x00[4];
};
struct Object_141094E90_4
{
    char _unk0x00[0x10];
};
struct Object_141094E90_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141094E90_2
{
    void* _unk0x00[6];
};
struct Object_141094E90_1
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_141094E90
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct EntityContainerDefinition
{
    void Populate(void*, void*);   // 0x0000000141702A00
};

void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
int sub_000000014044D980(void*);   // 0x000000014044D980
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void sub_00000001408618D0(void*, void*);   // 0x00000001408618D0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_00000001410829D0(void*, void*);   // 0x00000001410829D0
void* sub_000000014108D250(void*, void*, void*);   // 0x000000014108D250
void* sub_000000014108DBE0(void*);   // 0x000000014108DBE0
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void sub_000000014109A780(void*);   // 0x000000014109A780
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420

// 0x0000000141094E90
void sub_0000000141094E90(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 != 3)
        return;
    Object_140354060 tLocal1;
    sub_0000000140354060(&tLocal1, nullptr, (void*)0x400, nullptr);
    void* pLocal2 = sub_000000014054A7C0(sub_000000014049A420(pArg2));
    void* pLocal3 = sub_000000014049AB90(sub_000000014049A420(pArg2));
    if (!LoadDocument((FJSONUtils*)(&tLocal1), pLocal3, pLocal2, (void*)"data/hd/global/excel/translation_settings.json"))
    {
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return;
    }
    if (!sub_000000014035E5A0((Object_14035E5A0*)(&tLocal1)))
    {
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return;
    }
    Object_140354060* pLocal4 = &tLocal1;
    void* pLocal5;
    sub_00000001410370F0(pLocal4, &pLocal5);
    Object_141094E90* pLocal6 = (Object_141094E90*)(&((Object_141094E90_1*)sub_000000014107FCD0())->n38);
    void* pLocal7;
    void* pLocal8 = &pLocal7;
    void* pLocal9 = sub_000000014108FAF0(pLocal8, &pLocal5);
    void* pLocal10;
    void* pLocal11 = *(void**)sub_000000014108DBE0(&pLocal10);
    void* pLocal12 = pLocal11;
    Object_141094E90_2 tLocal13;
    Object_141094E90_2* pLocal14 = &tLocal13;
    EntityContainerDefinition* pLocal15 = (EntityContainerDefinition*)sub_00000001410829D0(pLocal14, pLocal6);
    pLocal15->Populate(pLocal12, pLocal9);
    sub_000000014109A780(&pLocal6->n78);
    void* pLocal16;
    sub_0000000141037060(&pLocal5, &pLocal16, (void*)"forceSequenceSkills");
    void* pLocal17;
    if (sub_0000000140357020(&pLocal16, *(void**)sub_00000001410371E0(&pLocal5, &pLocal17)))
    {
        void* pLocal18 = &((Object_141094E90_3*)sub_00000001403574B0(&pLocal16))->n10;
        void* pLocal19;
        sub_00000001403DBB70(pLocal18, &pLocal19);
        void* pLocal20 = &pLocal6->n78;
        sub_00000001408618D0(pLocal20, (void*)(unsigned long long)(unsigned int)sub_00000001403DFD20(&pLocal19));
        void* pLocal21 = &pLocal19;
        Object_141094E90_4* pLocal22 = (Object_141094E90_4*)sub_00000001403E40C0(pLocal21);
        for (Object_141094E90_4* pLocal23 = (Object_141094E90_4*)sub_00000001403E4670(pLocal21); pLocal22 != pLocal23; ++pLocal22)
        {
            Object_141094E90_4* pLocal24 = pLocal22;
            void* pLocal25 = &pLocal6->n78;
            int nLocal26 = sub_000000014044D980(pLocal24);
            Object_141094E90_5 tLocal27;
            sub_000000014108D250(pLocal25, &tLocal27, &nLocal26);
        }
        sub_00000001403D4C20(&pLocal19);
    }
    sub_0000000141035170(&pLocal5);
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}
