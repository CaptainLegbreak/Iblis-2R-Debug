// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DFEDA0;
struct Object_140DFEDA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

extern char g_0000000145D65778[];   // 0x0000000145D65778
void* sub_0000000140345250(void*);   // 0x0000000140345250

// 0x0000000140DFEDA0
void* sub_0000000140DFEDA0(Object_140DFEDA0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145D65778;
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    return pArg1;
}
