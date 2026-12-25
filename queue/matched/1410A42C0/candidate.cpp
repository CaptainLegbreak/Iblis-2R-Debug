// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410A42C0;
struct Object_1410A42C0_1;
struct Object_1410A42C0_2;
struct Object_1410A42C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1410A42C0_1
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_1410A42C0_2
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};

void* UnitGetCenterRoom();   // 0x000000014039E720
void* sub_0000000141128750(void*);   // 0x0000000141128750
void* sub_0000000141129B60(void*, void*);   // 0x0000000141129B60

// 0x00000001410A42C0
bool sub_00000001410A42C0(Object_1410A42C0_1* pArg1)
{
    Object_1410A42C0* pLocal1 = (Object_1410A42C0*)UnitGetCenterRoom();
    if (!pLocal1)
    {
        return true;
    }
    Object_1410A42C0_2* pLocal2 = (Object_1410A42C0_2*)pLocal1->p18;
    void* pLocal3 = &pArg1->n2B0;
    return sub_0000000141129B60(pLocal3, &pLocal2->n1C0) != sub_0000000141128750(&pArg1->n2B0);
}
