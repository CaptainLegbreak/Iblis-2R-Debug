// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A61230;
struct Object_1448B3BD0;
struct Object_1448B3BD0
{
    char _unk0x00[0x148];
    unsigned char n148;                 // 0x148
};

bool sub_00000001448B9680(void*);   // 0x00000001448B9680
void* sub_00000001448B9720(void*);   // 0x00000001448B9720
bool sub_0000000144A61230(Object_144A61230*);   // 0x0000000144A61230

// 0x00000001448B3BD0
bool sub_00000001448B3BD0(Object_1448B3BD0* pArg1)
{
    return sub_00000001448B9680(&pArg1->n148) && sub_0000000144A61230((Object_144A61230*)sub_00000001448B9720(&pArg1->n148));
}
