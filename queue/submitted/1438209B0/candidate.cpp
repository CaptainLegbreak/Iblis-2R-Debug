// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

typedef int QsortCompare(const void*, const void*);
struct Object_143823130;
struct Object_143823160;
struct Object_1438231B0;
struct Object_1438233B0;
struct Object_1438209B0;
struct Object_1438209B0
{
    long long _unk0x00[70];
};

struct Static_143823130
{
    Static_143823130();   // 0x0000000143823130
    ~Static_143823130();   // 0x0000000143823380
    void* _unk0x00[1];
};
struct Static_1438231B0
{
    Static_1438231B0();   // 0x00000001438231B0
    void* _unk0x00[1];
};
extern char g_000000014B0A1348[];   // 0x000000014B0A1348
int sub_00000001438220C0(void**, void**);   // 0x00000001438220C0
bool CollectModulesCallback(void*, void*);   // 0x0000000143822130
void FormatModuleDebugInfo(void*, void*, int);   // 0x00000001438221C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143823160(Object_143823160**, Object_143823160*);   // 0x0000000143823160
void sub_00000001438233B0(Object_1438233B0**);   // 0x00000001438233B0
namespace crashy {
void EnumerateModules(void*, void*);   // 0x0000000143828240
}
extern "C" unsigned long long strlen(const char*);
extern "C" void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);

namespace crashy { void LogModules(void* pArg1, void* pArg2); }

// 0x00000001438209B0
void crashy::LogModules(void* pArg1, void* pArg2)
{
    static Static_143823130 s_t14B0A1308;
    static Static_1438231B0 s_t14B0A1340;
    void* pLocal1;
    sub_0000000143823160((Object_143823160**)(&pLocal1), (Object_143823160*)(&s_t14B0A1308));
    *(int*)&s_t14B0A1340 = 0;
    crashy::EnumerateModules((void*)CollectModulesCallback, &s_t14B0A1340);
    qsort(&((Object_1438209B0*)g_000000014B0A1348)[0], (unsigned long long)(unsigned int)(*(int*)&s_t14B0A1340), 560, (QsortCompare*)sub_00000001438220C0);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < (unsigned int)(*(int*)&s_t14B0A1340); ++nLocal2)
    {
        unsigned char aLocal3[1024];
        FormatModuleDebugInfo((Object_1438209B0*)g_000000014B0A1348 + nLocal2, aLocal3, 0x400);
        unsigned long long nLocal4 = strlen((const char*)aLocal3);
        if (nLocal4 >= 1023)
        {
            aLocal3[1022] = 10;
            aLocal3[1023] = 0;
        }
        else
        {
            aLocal3[nLocal4] = 10;
            aLocal3[(nLocal4 + 1)] = 0;
        }
        ((void (*)(void*, void*))pArg1)(pArg2, aLocal3);
    }
    sub_00000001438233B0((Object_1438233B0**)(&pLocal1));
}
