// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    FT_Err_Ok = 0,
};
typedef void* (*Fn_1416D79D0)(void*, void*, int);
struct Object_141694330;
struct Object_1416D79D0;
struct Object_1416D79D0_1;
struct Object_1416E2D30;
struct Object_1419A8F70_1;
struct sub_00000001419A91C0_Object;
struct Object_1416D79D0_1
{
    char _unk0x00[0x8];
    Fn_1416D79D0 p08;                       // 0x08
};
struct Object_1416D79D0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_141694330
{
    bool sub_0000000141694330(int, int);   // 0x0000000141694330
};

extern void* g_000000014AC59A88;   // 0x000000014AC59A88
int sub_0000000140F4C250();   // 0x0000000140F4C250
void* sub_000000014158EFE0();   // 0x000000014158EFE0
void* sub_000000014158F810();   // 0x000000014158F810
void* sub_00000001416D7910(int);   // 0x00000001416D7910
void* sub_00000001416E2D30(Object_1416E2D30*);   // 0x00000001416E2D30
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
int sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
// iblis: differs the result is used here
int sub_00000001431F9750(void*, void*, int, int, void*);   // 0x00000001431F9750
void sub_0000000143700300(void*, void*, void*);   // 0x0000000143700300
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001416D79D0
void sub_00000001416D79D0(int nArg1, void* pArg2)
{
    Object_1416D79D0* fontFile = (Object_1416D79D0*)sub_00000001416D7910(nArg1);
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT(fontFile != nullptr);
    fontFile->p08 = nullptr;
    fontFile->p10 = nullptr;
    Object_141694330* pLocal1 = (Object_141694330*)sub_00000001416E2D30((Object_1416E2D30*)sub_000000014158F810());
    int nLocal2 = sub_0000000140F4C250();
    if (pLocal1->sub_0000000141694330(nArg1, nLocal2))
    {
        sub_00000001419A91C0_Object* pLocal3 = (sub_00000001419A91C0_Object*)FOpenFile(pArg2, 0);
        if (pLocal3)
        {
            fontFile->n00 = sub_00000001419A91C0(pLocal3);
            Object_1416D79D0_1** pLocal4 = (Object_1416D79D0_1**)sub_000000014158EFE0();
            Fn_1416D79D0 pLocal5 = (*pLocal4)->p08;
            void* pLocal6 = (void*)(unsigned long long)fontFile->n00;
            fontFile->p08 = pLocal5(pLocal4, pLocal6, 4);
            sub_0000000143700300(fontFile->p08, pArg2, (void*)"Font");
            FReadFile((Object_1419A8F70_1*)pLocal3, fontFile->p08, (void*)(unsigned long long)fontFile->n00, nullptr);
            sub_00000001419A8F50(pLocal3);
            int result = sub_00000001431F9750(g_000000014AC59A88, fontFile->p08, fontFile->n00, 0, &fontFile->p10);
#line 280 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
            D2_ASSERT(result == FT_Err_Ok);
            return;
        }
        LogWrite((char const*)"UI", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp", 285, (char const*)"Failed to open font file %s", pArg2);
    }
}
