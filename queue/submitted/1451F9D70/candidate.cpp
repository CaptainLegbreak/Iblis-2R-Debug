// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451F9D70;
struct Object_1451F9D70
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001451FCAA0(void*);   // 0x00000001451FCAA0
void sub_00000001451FE940(void*, void*, unsigned char);   // 0x00000001451FE940

// 0x00000001451F9D70
void sub_00000001451F9D70(Object_1451F9D70* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_00000001451FCAA0(&pArg1->n08);
    sub_00000001451FE940(pLocal1, pArg2, nArg3);
}
