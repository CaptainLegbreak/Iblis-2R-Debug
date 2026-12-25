// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140650720;
#pragma pack(push, 1)
struct Object_140650720
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
};
#pragma pack(pop)

void* UnitGetFromId(int, int);   // 0x000000014039C750
void sub_0000000140652D30(void*, int);   // 0x0000000140652D30

// 0x0000000140650720
void sub_0000000140650720(Object_140650720* pArg1)
{
    void* pLocal1 = UnitGetFromId(pArg1->n03, pArg1->n01);
    if (pLocal1)
    {
        sub_0000000140652D30(pLocal1, pArg1->n02);
    }
}
