// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LevelTranslationLayer;
struct Object_1410A6FC0;
struct Object_1410A6FC0_1;
struct Object_1410A6FC0_10;
struct Object_1410A6FC0_11;
struct Object_1410A6FC0_12;
struct Object_1410A6FC0_13;
struct Object_1410A6FC0_14;
struct Object_1410A6FC0_2;
struct Object_1410A6FC0_3;
struct Object_1410A6FC0_4;
struct Object_1410A6FC0_5;
struct Object_1410A6FC0_6;
struct Object_1410A6FC0_7;
struct Object_1410A6FC0_8;
struct Object_1410A6FC0_9;
struct SceneDefinition;
struct Object_1410A6FC0_14
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
};
struct Object_1410A6FC0_13
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
};
struct Object_1410A6FC0_12
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    long long n18;                          // 0x18
};
struct Object_1410A6FC0_11
{
    char _unk0x00[0x10];
};
struct Object_1410A6FC0_10
{
    char _unk0x00[0x10];
};
struct Object_1410A6FC0_9
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1410A6FC0_8
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1410A6FC0_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1410A6FC0_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1410A6FC0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1410A6FC0_4
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_1410A6FC0_3
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_1410A6FC0_2
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    char _unk0x70[0x28];
    Object_1410A6FC0_3* p98;                // 0x98
    char _unk0xA0[0x120];
    unsigned char n1C0;                     // 0x1C0
};
struct Object_1410A6FC0_1
{
    Object_1410A6FC0_4* p00;                // 0x00
    Object_1410A6FC0_2* p08;                // 0x08
    Object_1410A6FC0_9* p10;                // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_1410A6FC0
{
    char _unk0x00[0x10];
};
struct LevelTranslationLayer
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                     // 0x2B0
};
struct SceneDefinition
{
    void* Prefetch(void*, int);   // 0x00000001417A0840
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern char g_0000000145E12D60[];   // 0x0000000145E12D60
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140A2A2E0(void*);   // 0x0000000140A2A2E0
void sub_0000000141066B60(void*);   // 0x0000000141066B60
// iblis: differs a destructor, called for a part of the object
void* sub_0000000141068490(void*, void*);   // 0x0000000141068490
void sub_00000001410A7B10(void*, void*, int);   // 0x00000001410A7B10
bool sub_00000001410C6B50(void*, void*);   // 0x00000001410C6B50
void* sub_00000001410E8B60(void*);   // 0x00000001410E8B60
void* sub_00000001410EABB0(void*, void*, void*);   // 0x00000001410EABB0
void* sub_00000001411010E0(void*, void*, void*);   // 0x00000001411010E0
void* sub_000000014110F530(void*, void*);   // 0x000000014110F530
void* sub_0000000141124920(void*);   // 0x0000000141124920
void* sub_0000000141128460(void*);   // 0x0000000141128460
void* sub_00000001411285D0(void*);   // 0x00000001411285D0
void* sub_0000000141128720(void*);   // 0x0000000141128720
void* sub_00000001411297C0(void*, void*);   // 0x00000001411297C0
void* sub_0000000141129AB0(void*, void*);   // 0x0000000141129AB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001410A6FC0
void ProcessClusterSubstituted(LevelTranslationLayer* pArg1, void* pArg2)
{
    Object_1410A6FC0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E12D60, 1);
    int nLocal2 = ((Object_1410A6FC0_1*)pArg2)->p08->p98->n1F8;
    void* pLocal3 = sub_0000000140A2A2E0(((Object_1410A6FC0_1*)pArg2)->p08);
    void* pLocal4 = &((Object_1410A6FC0_1*)pArg2)->p00->n04;
    LogWrite((char const*)"LevelTranslationLayer", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 636, (char const*)"Cluster substituted %s [Room = %s][Level = %d]", pLocal4, pLocal3, nLocal2);
    void* pLocal5 = &pArg1->n290;
    Object_1410A6FC0_5* pLocal6 = (Object_1410A6FC0_5*)sub_00000001411297C0(pLocal5, &((Object_1410A6FC0_1*)pArg2)->p08->p98);
    if ((void*)pLocal6 != (void*)sub_00000001411285D0(&pArg1->n290))
    {
        Buffer tLocal7;
        sub_00000001410A7B10(&tLocal7, ((Object_1410A6FC0_1*)pArg2)->p00, ((Object_1410A6FC0_1*)pArg2)->n18);
        SceneDefinition tLocal8;
        (&tLocal8)->Prefetch(&tLocal7, 1);
        if (sub_00000001410C6B50(&tLocal8, nullptr))
        {
            LogWrite((char const*)"LevelTranslationLayer", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 644, (char const*)"Failed to substitute clutter %s", &((Object_1410A6FC0_1*)pArg2)->p00->n04);
            sub_0000000141066B60(&tLocal8);
            FreeBuffer(tLocal7);
            sub_000000014033AAB0(&tLocal1);
            return;
        }
        Object_1410A6FC0_6 tLocal9;
        tLocal9.n00 = ((Object_1410A6FC0_1*)pArg2)->p08->n68;
        tLocal9.n04 = ((Object_1410A6FC0_1*)pArg2)->p08->n6C;
        Object_1410A6FC0_7 tLocal10;
        tLocal10.n00 = ((Object_1410A6FC0_1*)pArg2)->n1C;
        tLocal10.n04 = ((Object_1410A6FC0_1*)pArg2)->n20;
        Object_1410A6FC0_8 tLocal11;
        tLocal11.n00 = ((Object_1410A6FC0_1*)pArg2)->p10->n08;
        tLocal11.n04 = ((Object_1410A6FC0_1*)pArg2)->p10->n0C;
        void* pLocal12 = &pLocal6->n28;
        void* pLocal13 = sub_000000014110F530(pLocal12, &tLocal9);
        Object_1410A6FC0_10 tLocal14;
        Object_1410A6FC0_11 tLocal15;
        tLocal15 = *(Object_1410A6FC0_11*)sub_00000001411010E0(&tLocal14, &tLocal10, &tLocal8);
        Object_1410A6FC0_11 tLocal16;
        tLocal16 = tLocal15;
        void* pLocal17 = sub_0000000141128460(pLocal13);
        void* pLocal18 = sub_0000000141124920(pLocal13);
        Object_1410A6FC0_11 tLocal19;
        tLocal19 = tLocal16;
        Object_1410A6FC0_12* pLocal20 = (Object_1410A6FC0_12*)sub_00000001410EABB0(pLocal18, pLocal17, &tLocal19);
        if ((void*)pLocal20 != (void*)sub_0000000141128460(pLocal13))
        {
            pLocal20->n18 = *(long long*)&tLocal11;
            sub_0000000141068490(&pLocal20->n00, &tLocal8);
        }
        else
        {
            Object_1410A6FC0_13* pLocal21 = (Object_1410A6FC0_13*)sub_00000001410E8B60(pLocal13);
            sub_0000000141068490(&pLocal21->n00, &tLocal8);
            pLocal21->n10 = *(long long*)&tLocal10;
            pLocal21->n18 = *(long long*)&tLocal11;
            void* pLocal22 = &pArg1->n2B0;
            Object_1410A6FC0_14* pLocal23 = (Object_1410A6FC0_14*)sub_0000000141129AB0(pLocal22, &((Object_1410A6FC0_1*)pArg2)->p08->n1C0);
            if ((void*)pLocal23 != (void*)sub_0000000141128720(&pArg1->n2B0))
                pLocal23->n3C = 1;
        }
        sub_0000000141066B60(&tLocal8);
        FreeBuffer(tLocal7);
    }
    else
        LogWrite((char const*)"LevelTranslationLayer", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 678, (char const*)"Received cluster substitution event for a level that's not loaded");
    sub_000000014033AAB0(&tLocal1);
}
