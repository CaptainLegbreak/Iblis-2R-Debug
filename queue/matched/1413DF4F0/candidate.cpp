// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413DF4F0;
struct Object_1413DF4F0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

bool sub_0000000141049250(void*, void*);   // 0x0000000141049250
int sub_00000001413E9040(void*);   // 0x00000001413E9040
int sub_00000001413F6AA0(void*);   // 0x00000001413F6AA0

// 0x00000001413DF4F0
int sub_00000001413DF4F0(Object_1413DF4F0* pArg1)
{
    return sub_0000000141049250(&pArg1->n80, (void*)"") ? sub_00000001413E9040(pArg1) : sub_00000001413F6AA0(pArg1);
}
