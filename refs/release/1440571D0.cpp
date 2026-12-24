// Starting point from Iblis-2R, Release 0x140CDF900 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2R/Allocator.h"
#include <new>

extern const char g_00000001416461E8[];
struct D2Object140CDBFE0Strc;
void sub_0000000140CDBFE0(D2Object140CDBFE0Strc*);
struct Control_140CDF900{const void*vtbl;int uses,weaks;void*p;void(*deleter)(D2Object140CDBFE0Strc*);Control_140CDF900(void*v):vtbl(g_00000001416461E8),uses(1),weaks(1),p(v),deleter(sub_0000000140CDBFE0){}};
struct Shared_140CDF900{void*p;Control_140CDF900*c;};
// 0x00000001440571D0
Shared_140CDF900* sub_00000001440571D0(Shared_140CDF900*self,void*p){self->p=p;auto memory=GetAllocator()->Allocate(sizeof(Control_140CDF900),16);self->c=memory?new(memory)Control_140CDF900(p):nullptr;return self;}
