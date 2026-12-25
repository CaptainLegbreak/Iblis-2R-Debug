// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F6DAA0;
struct Object_142F6DAA0
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
};

void* sub_00000001414D4F30(void*);   // 0x00000001414D4F30
void* sub_00000001414D5C00(void*, void*);   // 0x00000001414D5C00

// 0x0000000142F6DAA0
bool sub_0000000142F6DAA0(Object_142F6DAA0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n290;
    int nLocal2 = nArg2;
    return sub_00000001414D5C00(pLocal1, &nLocal2) != sub_00000001414D4F30(&pArg1->n290);
}
