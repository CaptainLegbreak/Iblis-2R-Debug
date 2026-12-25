// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F0DC30;
struct Object_142F0DC30_1;
struct Object_142F0DC30_2;
struct Object_142F0DC30
{
    void* _unk0x00[2];
};
struct Object_142F0DC30_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142F0DC30_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_0000000142F0DE30(void*, void*);   // 0x0000000142F0DE30

// 0x0000000142F0DC30
void* sub_0000000142F0DC30(Object_142F0DC30_1* pArg1, Object_142F0DC30_2* pArg2)
{
    *(Object_142F0DC30*)pArg1 = *(Object_142F0DC30*)pArg2;
    void* pLocal1 = &pArg1->n10;
    sub_0000000142F0DE30(pLocal1, &pArg2->n10);
    return pArg1;
}
