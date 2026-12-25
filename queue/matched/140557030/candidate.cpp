// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140557030;
struct Object_140557030_1;
struct Object_140557030_2;
struct Object_140557030_2
{
    char _unk0x00[0x4];
};
struct Object_140557030_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140557030
{
    char _unk0x00[0x4];
    Object_140557030_2 t04;                 // 0x04
};

void* sub_0000000140557090(void*, void*);   // 0x0000000140557090
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014055BBA0(void*);   // 0x000000014055BBA0
void* sub_000000014055BC70(void*);   // 0x000000014055BC70

// 0x0000000140557030
void* sub_0000000140557030(Object_140557030* pArg1, Object_140557030_1* pArg2)
{
    sub_0000000140557090(pArg1, sub_000000014055BC70(pArg2));
    pArg1->t04 = *(Object_140557030_2*)sub_000000014055BBA0(pArg2->p08);
    return pArg1;
}
