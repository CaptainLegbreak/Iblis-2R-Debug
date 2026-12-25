// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F0480;
struct Object_1435F0480
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};


// 0x00000001435F0480
void* sub_00000001435F0480(Object_1435F0480* pArg1)
{
    void* pLocal1 = pArg1->p08;
    pArg1->p08 = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    return pLocal1;
}
