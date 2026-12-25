// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415AA040;
struct Object_1415AA040_1;
struct Object_1415AA040
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1415AA040_1
{
    Object_1415AA040* p00;              // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001415AA820(void*, void*);   // 0x00000001415AA820

// 0x00000001415AA040
void* sub_00000001415AA040(Object_1415AA040_1* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00->p08;
    void* pLocal2 = ((void* (*)(void*, int, int))pLocal1)(pArg1, 40, 8);
    void* pLocal3 = sub_0000000140335550((void*)40, pLocal2);
    return sub_00000001415AA820(pLocal3, pArg2);
}
