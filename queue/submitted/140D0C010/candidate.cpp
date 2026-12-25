// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D0C010;
struct Object_140D0C010_1;
struct Object_140D0C010
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D0C010_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_0000000140D0BFE0(void*, void*);   // 0x0000000140D0BFE0

// 0x0000000140D0C010
void* sub_0000000140D0C010(Object_140D0C010* pArg1, Object_140D0C010_1* pArg2)
{
    pArg1->p08 = pArg2->p08;
    sub_0000000140D0BFE0(pArg1, pArg2);
    return pArg1;
}
