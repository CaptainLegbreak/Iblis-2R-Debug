// Starting point from Iblis-2R, Release 0x140BB6C90 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <chrono>
union _LARGE_INTEGER{long long QuadPart;};extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(_LARGE_INTEGER*);
using FrequencyGetter=long long(*)();
extern FrequencyGetter g_0000000149AEEF38; // 0x0000000149AEEF38
void sub_0000000140B57020(const char*,int,const char*,int,const char*,...);
struct State_140BB6C90{virtual void Slot0();virtual void Resolve(void*);int state;char pad[12];unsigned long long stamp;char gap[8];int count;};
using Nanoseconds_140BB6C90=std::chrono::duration<unsigned long long,std::nano>;
// non-original: inferred network-state fields; chrono duration preserves quotient/remainder timing construction.
// 0x0000000143DD7A20
int sub_0000000143DD7A20(State_140BB6C90*s,void*artifact){if(artifact)s->Resolve(artifact);else sub_0000000140B57020("\"NetworkStateObject\"",4,"<>",0,"NULL State Artifact passed into ResolveDependencies");if(s->state==2){_LARGE_INTEGER counter;QueryPerformanceCounter(&counter);unsigned long long n=counter.QuadPart,f=g_0000000149AEEF38();s->count=0;auto time=Nanoseconds_140BB6C90(n/f*1000000000)+Nanoseconds_140BB6C90(n%f*1000000000/f);s->stamp=time.count();}return s->state;}

