// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14125AD40;
struct Object_14125AD40_1;
struct Object_14125AD40_2;
struct Object_14125AD40_3;
struct Object_14125AD40
{
    void* p00;                          // 0x00
};
struct Object_14125AD40_1
{
    int n00;                            // 0x00
};
struct Object_14125AD40_2
{
    int n00;                            // 0x00
};
struct Object_14125AD40_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_00000001410EB160(void*);   // 0x00000001410EB160
void* sub_0000000141243E10(void*);   // 0x0000000141243E10
void* sub_0000000141243E60(void*);   // 0x0000000141243E60

// 0x000000014125AD40
void sub_000000014125AD40(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = ((Object_14125AD40*)sub_0000000141243E10(pArg2))->p00;
    void* pLocal2 = pArg1;
    int nLocal3 = ((Object_14125AD40_1*)sub_0000000140472AD0(pArg5))->n00;
    int nLocal4 = ((Object_14125AD40_2*)sub_00000001410EB160(pArg4))->n00;
    void* pLocal5 = ((Object_14125AD40_3*)sub_0000000141243E60(pArg3))->p00;
    ((void (*)(void*, void*, int, int))pLocal2)(pLocal1, pLocal5, nLocal4, nLocal3);
}
