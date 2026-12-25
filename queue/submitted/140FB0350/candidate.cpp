// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FB07F0;
struct Object_140FB07F0_1;
struct Object_140FB0350;
struct Object_140FB0350_1;
struct Object_140FB0350
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
};
struct Object_140FB0350_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

extern char g_0000000145D92708[];   // 0x0000000145D92708
void sub_0000000140FB02B0(void*, void*);   // 0x0000000140FB02B0
void* sub_0000000140FB07F0(Object_140FB07F0*, Object_140FB07F0_1*);   // 0x0000000140FB07F0

// 0x0000000140FB0350
void* Element_140FAF6E0(Object_140FB0350* pArg1, Object_140FB0350_1* pArg2)
{
    sub_0000000140FB02B0(pArg1, pArg2);
    pArg1->p00 = g_0000000145D92708;
    void* pLocal1 = &pArg1->n30;
    sub_0000000140FB07F0((Object_140FB07F0*)pLocal1, (Object_140FB07F0_1*)(&pArg2->n30));
    return pArg1;
}
