// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419BA150;
struct Object_1419BA150
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};


// 0x00000001419BA150
bool sub_00000001419BA150(void* pArg1, Object_1419BA150* pArg2)
{
    return pArg2->n08 == 20 || pArg2->n08 == 8 || pArg2->n08 == 13;
}
