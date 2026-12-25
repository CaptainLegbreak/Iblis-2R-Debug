// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14182F280;
struct Object_14182F280
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};

void sub_0000000141810350(void*, int, int, void*);   // 0x0000000141810350

// 0x000000014182F280
void sub_000000014182F280(void* pArg1)
{
    Object_14182F280* pLocal1 = (Object_14182F280*)pArg1;
    void* pLocal2 = pLocal1->p00;
    sub_0000000141810350(pLocal2, pLocal1->n10, pLocal1->n14, pLocal1->p08);
}
