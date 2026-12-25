// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142B82750;
struct Object_142B82750_1;
struct Object_142E814A0;
struct Object_142E8AEC0;
struct Object_142F68100_Arg2;
struct sub_000000014033A950_Object;
struct Object_142F68100_Arg2
{
    char _unk0x00[0x84];
};
struct Object_142B82750_1
{
    char _unk0x00[0xD0];
    int nD0;                                // 0xD0
};
struct Object_142B82750
{
    char _unk0x00[0x2EFB0];
    unsigned char n2EFB0;                   // 0x2EFB0
    char _unk0x2EFB1[0x7];
    unsigned char n2EFB8;                   // 0x2EFB8
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern char g_0000000149D2B8F0[];   // 0x0000000149D2B8F0
extern char g_0000000149D2B990[];   // 0x0000000149D2B990
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_000000014119DB00(void*, void*);   // 0x000000014119DB00
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void sub_0000000142C30C30(void*, int);   // 0x0000000142C30C30
void* sub_0000000142C30F20(void*, int);   // 0x0000000142C30F20
void sub_0000000142CF42F0(void*, void*);   // 0x0000000142CF42F0
void sub_0000000142E8AEC0(Object_142E8AEC0*, Object_142E814A0*, int, void*);   // 0x0000000142E8AEC0
void* sub_0000000142F664B0();   // 0x0000000142F664B0
void sub_0000000142F66540(void*, void*, unsigned char);   // 0x0000000142F66540
bool sub_0000000142F68100(void*, Object_142F68100_Arg2);   // 0x0000000142F68100
bool sub_000000014314A830(void*, int, int);   // 0x000000014314A830
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142B82750
void* sub_0000000142B82750(Object_142B82750* pArg1, void* pArg2, int nArg3)
{
#line 3980 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    D2_ASSERT_TEXT(sub_000000014119DB00(pArg2, nullptr), "modelAsset != nullptr");
    unsigned char nLocal1;
    sub_0000000140947140(&nLocal1, sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(pArg2))), (void*)"ModelInstance");
    Object_142E814A0* pLocal2 = (Object_142E814A0*)sub_0000000142F664B0();
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, &pArg1->n2EFB0);
    void* pLocal4 = &pArg1->n2EFB8;
    sub_0000000142CF42F0(pLocal4, &pLocal2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    int nLocal5 = ((Object_142B82750_1*)sub_000000014110FCC0(pArg2))->nD0;
    int nLocal6 = nArg3;
    void* pLocal7 = sub_00000001416F73F0(GetInstance());
    bool bLocal8 = sub_000000014314A830(pLocal7, nLocal6, nLocal5);
    sub_0000000142F66540(pLocal2, pArg2, bLocal8);
    if (sub_000000014066A6C0(&nArg3, g_0000000145C6B138))
    {
        void* pLocal9 = sub_00000001416F7360(GetInstance());
        if (pLocal2)
        {
            if (sub_0000000142F68100(pLocal2, *(Object_142F68100_Arg2*)g_0000000149D2B8F0))
            {
                sub_0000000142C30C30(pLocal9, nArg3);
                if (sub_0000000142F68100(pLocal2, *(Object_142F68100_Arg2*)g_0000000149D2B990))
                    LogWrite((char const*)"ModelStreaming", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp", 0xFA8, (char const*)"Terrain material has been applied along with TerrainMask material in model %s. This is not supported.", sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(pArg2))));
            }
        }
        Object_142E8AEC0* pLocal10 = (Object_142E8AEC0*)sub_0000000142C30F20(pLocal9, nArg3);
        sub_0000000142E8AEC0(pLocal10, pLocal2, nArg3, pLocal9);
    }
    Object_142E814A0* pLocal11 = pLocal2;
    sub_0000000140948F80(&nLocal1);
    return pLocal11;
}
