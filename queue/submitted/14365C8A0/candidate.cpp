// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14365C8A0;
struct Object_14365C8A0
{
    void* p00;                          // 0x00
};

void* sub_000000014365C4B0(void*, int);   // 0x000000014365C4B0

// 0x000000014365C8A0
void* sub_000000014365C8A0(Object_14365C8A0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    return pLocal1 != pArg1 ? sub_000000014365C4B0(pLocal1, 64) : 0;
}
