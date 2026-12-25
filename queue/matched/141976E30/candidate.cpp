// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141976E30;
struct Object_141976E30_1;
struct Object_141976E30
{
    void* p00;                          // 0x00
};
struct Object_141976E30_1
{
    int n00;                            // 0x00
};

void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_0000000141976DB0(void*);   // 0x0000000141976DB0

// 0x0000000141976E30
void sub_0000000141976E30(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = ((Object_141976E30*)sub_0000000141976DB0(pArg2))->p00;
    void* pLocal2 = pArg1;
    int nLocal3 = ((Object_141976E30_1*)sub_00000001405038E0(pArg3))->n00;
    ((void (*)(void*, int))pLocal2)(pLocal1, nLocal3);
}
