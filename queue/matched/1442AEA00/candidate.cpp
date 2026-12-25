// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442AEA00;
struct Object_1442AEA00
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void* sub_00000001442AE930(int);   // 0x00000001442AE930

// 0x00000001442AEA00
void* sub_00000001442AEA00(Object_1442AEA00* pArg1)
{
    return pArg1 ? sub_00000001442AE930(pArg1->n10) : sub_00000001442AE930(8);
}
