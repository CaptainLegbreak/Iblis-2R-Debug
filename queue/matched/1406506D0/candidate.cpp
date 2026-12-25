// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406506D0;
#pragma pack(push, 1)
struct Object_1406506D0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1];
    int n03;                            // 0x03
};
#pragma pack(pop)

void* UnitGetFromId(int, int);   // 0x000000014039C750
void sub_0000000140652560(void*, int);   // 0x0000000140652560

// 0x00000001406506D0
void sub_00000001406506D0(Object_1406506D0* pArg1, int nArg2)
{
    void* pLocal1 = UnitGetFromId(pArg1->n03, pArg1->n01);
    if (pLocal1)
    {
        sub_0000000140652560(pLocal1, nArg2);
    }
}
