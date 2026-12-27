// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_143F8FAB0;
struct Object_143F8FAB0
{
    char _unk0x00[0x300];
    void* p300;                         // 0x300
    int n308;                           // 0x308
};

bool sub_0000000143EEE4E0(void*);   // 0x0000000143EEE4E0
void* sub_0000000143F9B9F0(void*);   // 0x0000000143F9B9F0
void* sub_0000000143F9BA40(void*);   // 0x0000000143F9BA40

// 0x0000000143F8FAB0
int sub_0000000143F8FAB0(Object_143F8FAB0* pArg1)
{
    if (pArg1->p300 && sub_0000000143EEE4E0(pArg1->p300))
    {
        switch (pArg1->n308)
        {
        case 0:
            return sub_0000000140382210((unsigned long long)(sub_0000000143F9BA40(pArg1->p300)));
        case 1:
            return sub_0000000140382210((unsigned long long)(sub_0000000143F9B9F0(pArg1->p300)));
        }
    }
    return 0;
}
