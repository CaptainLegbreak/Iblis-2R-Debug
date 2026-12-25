// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_141477FA0;
struct Object_141477FA0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x16F];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x2DF];
    unsigned char n4C0;                     // 0x4C0
    char _unk0x4C1[0x2DF];
    unsigned char n7A0;                     // 0x7A0
};
struct Object_140354060
{
    char _unk0x00[0x60];
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
bool sub_000000014052C8F0(void*, void*, void*, int);   // 0x000000014052C8F0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_0000000141477720(void*, void*);   // 0x0000000141477720
void* sub_0000000141477790(void*, void*);   // 0x0000000141477790
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420

// 0x0000000141477FA0
void sub_0000000141477FA0(Object_141477FA0** pArg1, void* pArg2, int nArg3)
{
    Object_140354060 tLocal1;
    sub_0000000140354060(&tLocal1, nullptr, (void*)0x400, nullptr);
    void* pLocal2 = sub_000000014054A7C0(sub_000000014049A420(pArg2));
    void* pLocal3 = sub_000000014049AB90(sub_000000014049A420(pArg2));
    if (LoadDocument((FJSONUtils*)(&tLocal1), pLocal3, pLocal2, (void*)"data/hd/env/weather/weather_effects.json") && sub_000000014035E5A0((Object_14035E5A0*)(&tLocal1)))
    {
        void* pLocal4;
        sub_00000001403FF9C0(&tLocal1, &pLocal4);
        void* pLocal5 = &(*pArg1)->n70;
        sub_000000014052C8F0(&pLocal4, (void*)"rain", sub_0000000141477720(pLocal5, nullptr), 0);
        void* pLocal6 = &(*pArg1)->n70;
        sub_000000014052C8F0(&pLocal4, (void*)"snow", sub_0000000141477720(pLocal6, (void*)1), 0);
        void* pLocal7 = &(*pArg1)->n1E0;
        sub_000000014052C8F0(&pLocal4, (void*)"splash1", sub_0000000141477790(pLocal7, nullptr), 0);
        void* pLocal8 = &(*pArg1)->n1E0;
        sub_000000014052C8F0(&pLocal4, (void*)"splash2", sub_0000000141477790(pLocal8, (void*)1), 0);
        void* pLocal9 = &(*pArg1)->n1E0;
        sub_000000014052C8F0(&pLocal4, (void*)"splash3", sub_0000000141477790(pLocal9, (void*)2), 0);
        void* pLocal10 = &(*pArg1)->n1E0;
        sub_000000014052C8F0(&pLocal4, (void*)"splash4", sub_0000000141477790(pLocal10, (void*)3), 0);
        void* pLocal11 = &(*pArg1)->n4C0;
        sub_000000014052C8F0(&pLocal4, (void*)"bubble1", sub_0000000141477790(pLocal11, nullptr), 0);
        void* pLocal12 = &(*pArg1)->n4C0;
        sub_000000014052C8F0(&pLocal4, (void*)"bubble2", sub_0000000141477790(pLocal12, (void*)1), 0);
        void* pLocal13 = &(*pArg1)->n4C0;
        sub_000000014052C8F0(&pLocal4, (void*)"bubble3", sub_0000000141477790(pLocal13, (void*)2), 0);
        void* pLocal14 = &(*pArg1)->n4C0;
        sub_000000014052C8F0(&pLocal4, (void*)"bubble4", sub_0000000141477790(pLocal14, (void*)3), 0);
        sub_00000001403FC450(&pLocal4);
    }
    sub_000000014033ABD0(&(*pArg1)->n7A0, 1);
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}
