// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_145813DA0;
struct Object_145813DA0_1;
struct Object_145813DA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_145813DA0_1
{
    float f00;                          // 0x00
};

extern char g_00000001494B5B00[];   // 0x00000001494B5B00
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_000000014060AE20(void*);   // 0x000000014060AE20
void sub_0000000145815F30(void*, float);   // 0x0000000145815F30

// 0x0000000145813DA0
void* sub_0000000145813DA0(Object_145813DA0* pArg1, void* pArg2)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_00000001494B5B00;
    void* pLocal1 = sub_0000000140335550((void*)24, &pArg1->n10);
    float fLocal2 = ((Object_145813DA0_1*)sub_000000014060AE20(pArg2))->f00;
    sub_0000000145815F30(pLocal1, fLocal2);
    return pArg1;
}
