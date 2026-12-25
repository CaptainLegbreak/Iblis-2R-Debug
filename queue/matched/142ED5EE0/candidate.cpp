// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142ED5EE0;
struct Object_142ED5EE0_1;
struct Object_142ED5EE0_2;
struct Object_142ED5EE0_3;
struct Object_142ED5EE0_4;
struct Object_142ED5EE0_5;
struct Object_142ED5EE0_6;
struct Object_142EEECD0;
struct Object_142ED5EE0_6
{
    void* _unk0x00[1];
};
struct Object_142ED5EE0_5
{
    unsigned char n00;                      // 0x00
};
struct Object_142ED5EE0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_142ED5EE0_3
{
    void* _unk0x00[3];
};
struct Object_142ED5EE0_2
{
    void* _unk0x00[3];
};
struct Object_142ED5EE0_1
{
    void* _unk0x00[3];
};
struct Object_142ED5EE0
{
    char _unk0x00[0x110];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
bool sub_0000000142ED9B70(void*, void*, void*);   // 0x0000000142ED9B70
void sub_0000000142EE36D0(void*, unsigned char);   // 0x0000000142EE36D0
void* sub_0000000142EE4C50(void*);   // 0x0000000142EE4C50
void sub_0000000142EE5990(void*);   // 0x0000000142EE5990
bool sub_0000000142EE6100(void*, void*);   // 0x0000000142EE6100
bool sub_0000000142EE6150(void*, void*);   // 0x0000000142EE6150
void* sub_0000000142EE68A0(void*);   // 0x0000000142EE68A0
void* sub_0000000142EE68D0(void*);   // 0x0000000142EE68D0
void* sub_0000000142EE69B0(void*);   // 0x0000000142EE69B0
void* sub_0000000142EE6A60(void*);   // 0x0000000142EE6A60
void* sub_0000000142EEE290(void*);   // 0x0000000142EEE290
void* sub_0000000142EEECD0(Object_142EEECD0*, void*);   // 0x0000000142EEECD0
void* sub_0000000142EF1880(void*, void*);   // 0x0000000142EF1880
void* sub_0000000142EF19A0(void*, void*);   // 0x0000000142EF19A0
bool sub_0000000142EF2110(void*);   // 0x0000000142EF2110
void* sub_0000000142EF25F0(void*, void*);   // 0x0000000142EF25F0
void* sub_0000000142EF2680(void*, void*);   // 0x0000000142EF2680
void sub_0000000142EF2B30(void*, void*);   // 0x0000000142EF2B30
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142ED5EE0
void sub_0000000142ED5EE0(void* pArg1, void* pArg2)
{
    if (sub_0000000142EF2110(pArg2))
        return;
    Object_142ED5EE0 tLocal1;
    if (!sub_0000000142ED9B70(&tLocal1, pArg1, (void*)".csv"))
    {
        LogWrite((char const*)"ContentProfiling", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp", 0xA4E, (char const*)"Failed to get output filename.");
        return;
    }
    Object_142ED5EE0_1 tLocal2;
    sub_0000000142EE4C50(&tLocal2);
    Object_142ED5EE0_2 tLocal3;
    sub_0000000142EF1880(pArg2, &tLocal3);
    Object_142ED5EE0_3 tLocal4;
    for (; sub_0000000142EE6100(&tLocal3, sub_0000000142EF25F0(pArg2, &tLocal4)); sub_0000000142EE69B0(&tLocal3))
    {
        sub_0000000142EF2B30(&tLocal2, &((Object_142ED5EE0_4*)sub_0000000142EE68A0(&tLocal3))->n28);
    }
    Object_142ED5EE0_5 tLocal5 = {};
    sub_0000000142EE36D0(&tLocal2, tLocal5.n00);
    Buffer tLocal6;
    InlineString16(&tLocal6);
    Buffer tLocal7;
    sub_00000001403C2910(&tLocal6, sub_0000000142EEE290(&tLocal7));
    FreeBuffer(tLocal7);
    sub_000000014033D8E0(&tLocal6, (void*)"\n");
    void* pLocal8;
    sub_0000000142EF19A0(&tLocal2, &pLocal8);
    Object_142ED5EE0_6 tLocal9;
    for (; sub_0000000142EE6150(&pLocal8, sub_0000000142EF2680(&tLocal2, &tLocal9)); sub_0000000142EE6A60(&pLocal8))
    {
        Object_142EEECD0* pLocal10 = (Object_142EEECD0*)sub_0000000142EE68D0(&pLocal8);
        Buffer tLocal11;
        sub_00000001403C2910(&tLocal6, sub_0000000142EEECD0(pLocal10, &tLocal11));
        FreeBuffer(tLocal11);
        sub_000000014033D8E0(&tLocal6, (void*)"\n");
    }
    void* pLocal12;
    sub_00000001437905E0(&pLocal12);
    int nLocal13 = sub_0000000143791140(&pLocal12, &tLocal1, 0, 0);
    if (!sub_000000014033AD30(&nLocal13))
    {
        LogWrite((char const*)"ContentProfiling", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp", 0xA67, (char const*)"Failed to open file '%s'", &tLocal1);
        sub_0000000143790650(&pLocal12);
        FreeBuffer(tLocal6);
        sub_0000000142EE5990(&tLocal2);
        return;
    }
    int nLocal14 = (int)sub_0000000140363840(&tLocal6);
    void* pLocal15 = sub_000000014033DC20(&tLocal6);
    int nLocal16;
    int nLocal17 = bcWriteFile(&pLocal12, pLocal15, nLocal14, &nLocal16);
    if (!sub_000000014033AD30(&nLocal17))
        LogWrite((char const*)"ContentProfiling", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp", 0xA6E, (char const*)"Failed to write to file '%s'", &tLocal1);
    sub_0000000143790650(&pLocal12);
    FreeBuffer(tLocal6);
    sub_0000000142EE5990(&tLocal2);
}
