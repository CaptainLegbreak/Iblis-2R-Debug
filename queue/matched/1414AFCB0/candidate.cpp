// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.
#include "D2Assert.h"
bool sub_0000000140743210(D2AssertSite*, const char*, ...);   // 0x0000000140743210
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140743210(&site, message); }() && (__debugbreak(), 0))))

struct Object_140F82E00;
struct Object_1419755C0;

struct ThreadId_1414AFCB0
{
    void* p00;                          // 0x00
};
struct Threads_1414AFCB0
{
    ~Threads_1414AFCB0();   // 0x00000001414C3B50
    // iblis: differs a destructor
    void* sub_00000001414D2B30();   // 0x00000001414D2B30
    void* end();   // 0x00000001414D4ED0
    void* _unk0x00[3];
};
struct JobSystem_1414AFCB0
{
    Threads_1414AFCB0 sub_0000000141975400();   // 0x0000000141975400
    // iblis: differs a member function
};
struct Job_1414AFCB0
{
    char _unk0x00[0x2A];
    unsigned char n2A;                  // 0x2A
};
struct JobPointer_1414AFCB0
{
    JobPointer_1414AFCB0(const JobPointer_1414AFCB0&);
    ~JobPointer_1414AFCB0();   // 0x00000001414C3BA0
    // iblis: differs a destructor
    Job_1414AFCB0* operator->() const;   // 0x00000001414C61D0
    // iblis: differs an operator
    void* _unk0x00[2];
};

void* sub_00000001414B6E60(void*, void*, const ThreadId_1414AFCB0*);   // 0x00000001414B6E60
// iblis: differs the types are placeholders
enum class JobState_1414AFCB0 : unsigned char
{
    Running,
    Succeeded
};
JobState_1414AFCB0 sub_0000000140F82E00(Object_140F82E00*);   // 0x0000000140F82E00
// iblis: differs an enum of one byte
void* sub_000000014149D190();   // 0x000000014149D190
unsigned char sub_00000001419755C0(Object_1419755C0*, int, unsigned char, int);   // 0x00000001419755C0

// 0x00000001414AFCB0
bool sub_00000001414AFCB0(void* pArg1, JobPointer_1414AFCB0 tJob)
{
    static thread_local Threads_1414AFCB0 jobThreads = ((JobSystem_1414AFCB0*)pArg1)->sub_0000000141975400();
    static thread_local ThreadId_1414AFCB0 tThread = { sub_000000014149D190() };
    void* iter = sub_00000001414B6E60(jobThreads.sub_00000001414D2B30(), jobThreads.end(), &tThread);
#line 305 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\Jobs.h"
    D2_ASSERT_MESSAGE(iter == jobThreads.end(), "Do not call Jobs::WaitForJob from inside of a job - this may cause a deadlock!");
    while (sub_0000000140F82E00((Object_140F82E00*)&tJob->n2A) == JobState_1414AFCB0::Running)
    {
        sub_00000001419755C0((Object_1419755C0*)pArg1, 2, 0xFF, 1);
    }
    return sub_0000000140F82E00((Object_140F82E00*)&tJob->n2A) == JobState_1414AFCB0::Succeeded;
}
