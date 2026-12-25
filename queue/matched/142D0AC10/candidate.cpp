// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_142D0AC10;
struct Object_142D0AC10_1;
struct Object_142D0AC10_2;
struct Object_142D0AC10_3;
struct Object_142D0AC10_3
{
    char _unk0x00;
};
struct Object_142D0AC10_2
{
    char _unk0x00[0x10];
};
struct Object_142D0AC10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142D0AC10
{
    char _unk0x00[0x10];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};

extern char g_00000001479C366B[];   // 0x00000001479C366B
extern char g_00000001479C366F[];   // 0x00000001479C366F
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* View(void*, void*);   // 0x000000014035E6F0
int sub_0000000140367200(void*, void*);   // 0x0000000140367200
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
bool sub_000000014144BA10(void*, void*, void*, int);   // 0x000000014144BA10
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void* sub_0000000142D3C3A0(void*, void*);   // 0x0000000142D3C3A0

// 0x0000000142D0AC10
unsigned char sub_0000000142D0AC10(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140354060 tLocal1;
    sub_0000000140354060(&tLocal1, nullptr, (void*)0x400, nullptr);
    void* pLocal2 = sub_000000014054A7C0(sub_000000014049A420(pArg1));
    void* pLocal3 = sub_000000014049AB90(sub_000000014049A420(pArg1));
    if (LoadDocument((FJSONUtils*)(&tLocal1), pLocal3, pLocal2, pArg2))
    {
        void* pLocal4;
        sub_000000014035CE50(&tLocal1, &pLocal4, (void*)"parameters");
        void* pLocal5;
        void* pLocal6 = &pLocal5;
        Object_142D0AC10 tLocal7;
        if (sub_0000000140357070(&pLocal4, *(void**)sub_00000001403541B0((void**)pLocal6, (void**)View(&tLocal1, &tLocal7))))
        {
            void* pLocal8 = &((Object_142D0AC10_1*)sub_00000001403574D0(&pLocal4))->n10;
            void* pLocal9;
            sub_000000014044D900(pLocal8, &pLocal9);
            void* pLocal10 = &pLocal9;
            Object_142D0AC10_2* pLocal11 = (Object_142D0AC10_2*)sub_0000000140450A00(pLocal10);
            for (Object_142D0AC10_2* pLocal12 = (Object_142D0AC10_2*)sub_0000000140450BA0(pLocal10); pLocal11 != pLocal12; ++pLocal11)
            {
                Object_142D0AC10_2* pLocal13 = pLocal11;
                void* pLocal14 = g_00000001479C366B;
                void* pLocal15 = g_00000001479C366F;
                sub_000000014144BA10(pLocal13, (void*)"footprintId", &pLocal15, 1);
                sub_000000014144BA10(pLocal13, (void*)"vfxFile", &pLocal14, 1);
                Object_142D0AC10_3 tLocal16 = {};
                int nLocal17 = sub_0000000140367200(&tLocal16, pLocal15);
                void* pLocal18 = pLocal14;
                sub_00000001404B6580(sub_0000000142D3C3A0(pArg3, &nLocal17), pLocal18);
            }
            unsigned char nLocal19 = 1;
            sub_0000000140444B00(&pLocal9);
            sub_0000000140355D20((Object_140355D20*)(&tLocal1));
            return nLocal19;
        }
    }
    unsigned char nLocal20 = 0;
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
    return nLocal20;
}
