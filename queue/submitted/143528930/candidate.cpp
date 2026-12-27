// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143526A90(void*, void*);   // 0x0000000143526A90
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0
// iblis: differs the object is seen here through a placeholder type of this unit

namespace BigStack { void UnmakeDistinct(void* pArg1, void* orig, void* distinct); }

// 0x0000000143528930
void BigStack::UnmakeDistinct(void* pArg1, void* orig, void* distinct)
{
    if (orig != distinct)
    {
        sub_0000000143526A90(orig, distinct);
        sub_00000001435273B0(pArg1, 1);
    }
}
