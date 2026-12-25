// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140680A10;
struct Object_14114CD20;
struct Object_14114CD20_1;
struct Object_14114CD20_2;
struct Object_14114CD20_3;
struct Object_14114CD20_4;
struct Object_14114CD20_5;
struct Object_14114CD20_6;
struct UnitTranslationLayer;
struct Object_14114CD20_6
{
    void* _unk0x00[2];
};
struct Object_14114CD20_5
{
    void* _unk0x00[2];
};
struct Object_14114CD20_4
{
    void* _unk0x00[2];
};
struct Object_14114CD20_3
{
    void* _unk0x00[2];
};
struct Object_14114CD20_2
{
    void* _unk0x00[2];
};
struct Object_14114CD20_1
{
    void* _unk0x00[2];
};
struct Object_14114CD20
{
    void* _unk0x00[2];
};

extern char g_0000000145E6DC98[];   // 0x0000000145E6DC98
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_000000014106F540(void*);   // 0x000000014106F540
bool sub_000000014113DF10(void*, void*);   // 0x000000014113DF10
void sub_000000014113FBC0(void*);   // 0x000000014113FBC0
void sub_00000001411B2810(void*, void*, void*);   // 0x00000001411B2810
bool sub_0000000141254E70(void*, int);   // 0x0000000141254E70
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
bool sub_0000000141409610(void*, int);   // 0x0000000141409610
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014114CD20
void BlockUntilStreamingComplete(UnitTranslationLayer* pArg1, void* pArg2, void* pArg3)
{
    Object_14114CD20 tLocal1;
    Object_14114CD20* pLocal2 = &tLocal1;
    if (sub_000000014113DF10(pArg1, sub_0000000140675AB0(pLocal2, pArg2)))
    {
        Object_14114CD20_1 tLocal3;
        sub_000000014033A3B0(&tLocal3, g_0000000145E6DC98, 1);
        void* pLocal4 = sub_000000014067B010(pArg2);
        Object_14114CD20_2 tLocal5;
        void* pLocal6 = (void*)strlen((const char*)sub_000000014106F540(sub_000000014106B440(sub_00000001413ADA80(pLocal4, &tLocal5))));
        void* pLocal7 = sub_000000014067B010(pArg2);
        Object_14114CD20_3 tLocal8;
        void* pLocal9 = sub_000000014106F540(sub_000000014106B440(sub_00000001413ADA80(pLocal7, &tLocal8)));
        sub_000000014069E5D0(&tLocal3, pLocal9, pLocal6);
        sub_0000000141066C60(&tLocal8);
        sub_0000000141066C60(&tLocal5);
        void* pLocal10 = sub_000000014067B010(pArg2);
        Object_14114CD20_4 tLocal11;
        LogWrite((char const*)"UnitTranslation", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x18CF, (char const*)"Blocking until streaming for unit '%s' has completed. Reason: %s", sub_000000014106F540(sub_000000014106B440(sub_00000001413ADA80(pLocal10, &tLocal11))), pArg3);
        sub_0000000141066C60(&tLocal11);
        Object_14114CD20_5* pLocal12;
        do
        {
            void* pLocal13 = sub_00000001416F7360(GetInstance());
            void* pLocal14 = sub_00000001406806C0(sub_000000014067B010(pArg2));
            void* pLocal15 = sub_000000014068AEE0(pLocal14);
            void* pLocal16 = sub_0000000140689B60(pLocal14);
            sub_00000001411B2810(pLocal13, pLocal16, pLocal15);
            sub_000000014113FBC0(pArg1);
            Object_14114CD20_5 tLocal17;
            pLocal12 = &tLocal17;
        } while (sub_000000014113DF10(pArg1, sub_0000000140675AB0(pLocal12, pArg2)));
        sub_000000014033AAB0(&tLocal3);
    }
    else
    {
        void* pLocal18 = sub_00000001416F73F0(GetInstance());
        void* pLocal19 = nullptr;
        if (!sub_0000000141409610(pLocal18, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2))))
            pLocal19 = (void*)"Root entity is invalid";
        else if (!sub_0000000141254E70(pLocal18, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2))))
            pLocal19 = (void*)"Root entity does not have a UnitAsyncSetupComponent";
        else
            pLocal19 = (void*)"No entities on the instance have StreamingTag";
        void* pLocal20 = sub_000000014067B010(pArg2);
        Object_14114CD20_6 tLocal21;
        LogWrite((char const*)"UnitTranslation", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x18F1, (char const*)"Could not block until streaming complete for unit '%s'. Fail reason: %s. Block reason: %s", sub_000000014106F540(sub_000000014106B440(sub_00000001413ADA80(pLocal20, &tLocal21))), pLocal19, pArg3);
        sub_0000000141066C60(&tLocal21);
    }
    sub_0000000140679190(pArg2);
}
