// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FC22B0;
struct Object_142FC22B0
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};

void* sub_00000001406E66B0(void*);   // 0x00000001406E66B0
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
bool sub_0000000142EAF720(void*, void*);   // 0x0000000142EAF720

// 0x0000000142FC22B0
bool sub_0000000142FC22B0(Object_142FC22B0* pArg1)
{
    return sub_0000000142EAF720(&pArg1->n90, 0) && sub_00000001413AE720(sub_00000001406E66B0(&pArg1->n90));
}
