// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434DEE10;
struct Object_1434DEE10
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014033D920(void*, void*, void*);   // 0x000000014033D920
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403E5730(void*);   // 0x00000001403E5730

// 0x00000001434DEE10
void* sub_00000001434DEE10(void* pArg1, void* pArg2)
{
    return sub_000000014033D920(pArg1, sub_0000000140396840(pArg2), &((Object_1434DEE10*)sub_00000001403E5730(pArg2))->n00);
}
