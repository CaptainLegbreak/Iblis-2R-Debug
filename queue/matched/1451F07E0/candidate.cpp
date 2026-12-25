// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451F07E0;
struct Object_1451F07E0_1;
struct Object_1451F07E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1451F07E0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140352370(void*);   // 0x0000000140352370
void sub_00000001451EF490(void*, unsigned char);   // 0x00000001451EF490
void* sub_00000001451F11E0(void*);   // 0x00000001451F11E0

// 0x00000001451F07E0
void sub_00000001451F07E0(Object_1451F07E0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001451F11E0(&pArg1->n08);
    unsigned char nLocal2 = ((Object_1451F07E0_1*)sub_0000000140352370(pArg2))->n00;
    sub_00000001451EF490(pLocal1, nLocal2);
}
