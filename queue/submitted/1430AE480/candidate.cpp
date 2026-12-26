// iblis: std:c++17
#include "D2Assert.h"

enum class E8 : unsigned char;
struct String_140335510
{
    ~String_140335510();   // 0x0000000140335510
    // iblis: differs the string's own destructor
    void* p00;                          // 0x00
    char a08[32];                       // 0x08
};
struct Surface_1430C1B30
{
    String_140335510 sub_00000001430C1B30();   // 0x00000001430C1B30
    // iblis: differs a member that hands back a string
    void* p00;                          // 0x00
};
struct Task_1430AE480
{
    char _unk0x00[0x238];
    const char* p238;                   // 0x238
};
struct Object_142EF5C00_1;
struct Map_1430B1070;
struct Render_1430AE480
{
    Object_142EF5C00_1* cmd_list;       // 0x00
    void* computeCmdList;               // 0x08
    void* _unk0x10[3];
    Task_1430AE480* p28;                // 0x28
    unsigned char n30;                  // 0x30
};
struct States_1430AE480
{
    void* p00;                          // 0x00
    E8 n08;                             // 0x08
    E8 n09;                  // 0x09
};
struct Entry_1430AE480
{
    States_1430AE480* p00;              // 0x00
};
struct Inserted_1430AE480
{
    void* _unk0x00[2];
};

extern char g_0000000145BDCC78[];   // 0x0000000145BDCC78
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403EB8B0();   // 0x00000001403EB8B0
void* sub_00000001430AF400(void*);   // 0x00000001430AF400
bool sub_00000001430B0610(D2AssertSite*, const char*, void* const&, const char* const&);   // 0x00000001430B0610
// iblis: differs a report that takes its values by reference
void* sub_00000001430B1900(void*);   // 0x00000001430B1900
void* sub_00000001430B1930(void*);   // 0x00000001430B1930
void* sub_00000001430B1970(void*, void*);   // 0x00000001430B1970

#define BC_ASSERT_REPORT(expr, text, message, ...) \
    ((expr) || ([&pSurface, this](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return __VA_ARGS__; }() && (__debugbreak(), 0)))

struct Class_1430AE480 : Render_1430AE480
{
    void sub_00000001430AE480(Surface_1430C1B30* pSurface, E8 nState);   // 0x00000001430AE480
};
struct Class_142EF5C00
{
    void sub_0000000142EF5C00(void*, E8, E8, int);   // 0x0000000142EF5C00
};
struct Class_143149840
{
    void sub_0000000143149840(void*, E8, E8, int);   // 0x0000000143149840
};
struct Class_1430B1070
{
    void* sub_00000001430B1070(void*, void*, void*, void*);   // 0x00000001430B1070
};

// 0x00000001430AE480
void Class_1430AE480::sub_00000001430AE480(Surface_1430C1B30* pSurface, E8 nState)
{
    if (!pSurface || !pSurface->p00)
    {
        LogWrite("RenderGraph", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_task.cpp", 251, "Tried to record a Transition on an invalid surface \"%s\" inside of task %s", pSurface ? (const char*)c_str((void*)&(const String_140335510&)pSurface->sub_00000001430C1B30()) : "<nullptr>", p28->p238);
    }
    else
    {
        bool nDefault = sub_00000001403EB8B0();
        void* pKey;
        Inserted_1430AE480 tInserted;
        ((Class_1430B1070*)&n30)->sub_00000001430B1070(&tInserted, g_0000000145BDCC78, sub_00000001430B1970(&pKey, &pSurface), &nDefault);
        void* pInserted = &tInserted;
        Entry_1430AE480* pEntry = (Entry_1430AE480*)sub_00000001430B1930(sub_00000001430AF400(pInserted));
        unsigned char* pNew = (unsigned char*)sub_00000001430B1900(sub_00000001430AF400(pInserted));
        if (*(bool*)pNew)
        {
            pEntry->p00->n08 = nState;
            pEntry->p00->n09 = nState;
        }
        else if (pEntry->p00->n09 != nState)
        {
            if (cmd_list)
            {
                ((Class_142EF5C00*)cmd_list)->sub_0000000142EF5C00(pSurface->p00, pEntry->p00->n09, nState, -1);
            }
            else if (computeCmdList)
            {
                ((Class_143149840*)computeCmdList)->sub_0000000143149840(pSurface->p00, pEntry->p00->n09, nState, -1);
            }
            else
            {
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_task.cpp"
                BC_ASSERT_REPORT(cmd_list || computeCmdList, "cmd_list || computeCmdList", "\"Can't record a surface transition for a task that doesn't have a command list!\"", sub_00000001430B0610(&site, "Can't record a surface transition for a task that doesn't have a command list!", c_str((void*)&(const String_140335510&)pSurface->sub_00000001430C1B30()), p28->p238));
            }
            pEntry->p00->n09 = nState;
        }
    }
}
