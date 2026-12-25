// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1430B6450;
struct Object_1430B6450
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x8F];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x8F];
    unsigned char n1E0;                 // 0x1E0
};

extern char g_000000014B027A38[];   // 0x000000014B027A38
extern char g_000000014B027CA8[];   // 0x000000014B027CA8
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001430BA800(void*, void*);   // 0x00000001430BA800
void* sub_00000001430BBE30(void*);   // 0x00000001430BBE30
void* sub_00000001430BC230(void*, void*);   // 0x00000001430BC230
void* sub_00000001430BCF90(void*);   // 0x00000001430BCF90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001430B6450
void* sub_00000001430B6450(void* pArg1)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, g_000000014B027A38);
    if (sub_00000001430BC230(g_000000014B027CA8, &pArg1) == sub_00000001430BBE30(g_000000014B027CA8))
    {
        LogWrite("FluidSystem", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\fluid.cpp", 292, "Constants for a water instance were requested that does not exist in the map, %d instances present in map. Falling back to default constant values.", sub_00000001430BCF90(g_000000014B027CA8));
    }
    Object_1430B6450* pLocal2 = (Object_1430B6450*)sub_00000001430BA800(g_000000014B027CA8, &pArg1);
    void* pLocal3 = pLocal2->n1E0 ? &pLocal2->n150 : &pLocal2->nC0;
    void* pLocal4 = pLocal3;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal4;
}
