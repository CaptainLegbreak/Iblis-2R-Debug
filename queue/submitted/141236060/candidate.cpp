// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411C9460;
struct Object_1411C9460_1;
struct Object_141236060;
struct Object_141236060_1;
struct Object_141236060
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
};
struct Object_141236060_1
{
    void* p00;                          // 0x00
};

void* sub_00000001411C7280(void*);   // 0x00000001411C7280
void* sub_00000001411C9460(Object_1411C9460*, Object_1411C9460_1*);   // 0x00000001411C9460

// 0x0000000141236060
void* sub_0000000141236060(void* pArg1)
{
    Object_141236060* pLocal2 = (Object_141236060*)pArg1;
    Object_141236060_1* pLocal3 = (Object_141236060_1*)(&pLocal2->n10);
    if (pLocal3->p00 != pLocal2->p18)
    {
        return sub_00000001411C7280(pArg1);
    }
    void* pLocal1 = sub_00000001411C9460((Object_1411C9460*)pArg1, (Object_1411C9460_1*)pLocal3->p00);
    return pLocal1;
}
