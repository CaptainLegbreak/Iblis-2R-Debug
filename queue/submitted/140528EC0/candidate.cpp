// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140528EC0;
struct Object_140528EC0
{
    void* p00;                          // 0x00
};

void sub_0000000140528BE0(void*, void*);   // 0x0000000140528BE0
void* sub_000000014052E2B0(void*);   // 0x000000014052E2B0
void* sub_00000001405358B0(void*);   // 0x00000001405358B0

// 0x0000000140528EC0
void* sub_0000000140528EC0(Object_140528EC0* pArg1, void* pArg2)
{
    sub_0000000140528BE0(pArg1, sub_000000014052E2B0(pArg2));
    pArg1->p00 = sub_00000001405358B0(pArg2);
    return pArg1;
}
