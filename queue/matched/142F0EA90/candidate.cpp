// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F0EA90;
struct Object_142F0EA90_1;
struct Object_142F0EA90_2;
struct Object_142F0EA90_3;
struct Object_142F0EA90
{
    void* _unk0x00[2];
};
struct Object_142F0EA90_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_142F0EA90_2
{
    void* _unk0x00[3];
};
struct Object_142F0EA90_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000142F0C450(void*);   // 0x0000000142F0C450
void* sub_0000000142F0C490(void*);   // 0x0000000142F0C490

// 0x0000000142F0EA90
void* sub_0000000142F0EA90(Object_142F0EA90_3* pArg1, Object_142F0EA90_1* pArg2)
{
    *(Object_142F0EA90*)pArg1 = *(Object_142F0EA90*)sub_0000000142F0C450(&pArg2->n00);
    *(Object_142F0EA90_2*)(&pArg1->n10) = *(Object_142F0EA90_2*)sub_0000000142F0C490(&pArg2->n10);
    return pArg1;
}
