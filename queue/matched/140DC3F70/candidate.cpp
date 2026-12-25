// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140DC3F70;
struct Object_140DC3F70_1;
struct Object_140DC3F70_2;
struct Object_140DC3F70
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};
struct Object_140DC3F70_1
{
    Object_140DC3F70* p00;              // 0x00
    Object_140DC3F70_2* p08;            // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};
#pragma pack(push, 1)
struct Object_140DC3F70_2
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    char _unk0x05[0x4];
    int n09;                            // 0x09
};
#pragma pack(pop)

bool sub_0000000140DBAB70(UNIT*, UNIT*);   // 0x0000000140DBAB70

// 0x0000000140DC3F70
bool sub_0000000140DC3F70(Object_140DC3F70_1* pArg1)
{
    return (!pArg1->p00->n00 || pArg1->p00->n00 == pArg1->p08->n01) && (pArg1->p00->n08 == -1 || pArg1->p00->n08 == pArg1->p08->n09) && sub_0000000140DBAB70((UNIT*)pArg1->p10, (UNIT*)pArg1->p20) ? 0 : 1;
}
