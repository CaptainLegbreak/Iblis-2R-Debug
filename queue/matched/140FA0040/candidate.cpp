// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141999A30_2;
struct Object_140FA0040;
struct Object_140FA0040_1;
struct Object_140FA0040
{
    Object_140FA0040_1* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_140FA0040_1
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* GetSaveFile(Object_141999A30_2*, void*, unsigned char);   // 0x0000000141999A30
bool sub_00000001419FADD0(void*);   // 0x00000001419FADD0

// 0x0000000140FA0040
void sub_0000000140FA0040(Object_140FA0040* pArg1, void* pArg2)
{
    void* pLocal1 = GetSaveFile((Object_141999A30_2*)pArg2, sub_000000014033DC20(pArg1->p08), !sub_0000000140336690() ? true : false);
    if (pLocal1)
    {
        sub_00000001419FADD0(pLocal1);
        pArg1->p00->n00 = 1;
    }
}
