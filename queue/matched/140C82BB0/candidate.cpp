// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;

void sub_000000014090DCB0(ROOM*, void**, void**);   // 0x000000014090DCB0
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140C82BB0
int sub_0000000140C82BB0(void* pArg1, void* pArg2)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    unsigned long long nLocal3;
    void* pLocal2;
    sub_000000014090DCB0((ROOM*)pLocal1, &pLocal2, (void**)(&nLocal3));
    unsigned long long nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        if ((void*)((long long*)pLocal2)[nLocal4] == pArg2)
        {
            return 1;
        }
    }
    return 0;
}
