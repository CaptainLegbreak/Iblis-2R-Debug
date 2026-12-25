// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F6DA30;
struct Object_142F6DA30
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
};

void* sub_00000001414D2300(void*, void*);   // 0x00000001414D2300

// 0x0000000142F6DA30
void* sub_0000000142F6DA30(Object_142F6DA30* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n290;
    int nLocal2 = nArg2;
    return sub_00000001414D2300(pLocal1, &nLocal2);
}
