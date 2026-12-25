// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414BC910;
struct Object_1414BC910
{
    void* _unk0x00[2];
};

void sub_00000001414B1ED0(void*, unsigned char, unsigned char, void*);   // 0x00000001414B1ED0
void* sub_00000001414B7130(void*);   // 0x00000001414B7130
void* sub_00000001414B7250(void*, void*);   // 0x00000001414B7250

// 0x00000001414BC910
void* sub_00000001414BC910(void* pArg1, void* pArg2)
{
    Object_1414BC910 tLocal2;
    void* pLocal1 = sub_00000001414B7250(&tLocal2, sub_00000001414B7130(pArg2));
    unsigned char nLocal4;
    unsigned char nLocal3 = nLocal4;
    unsigned char nLocal6;
    unsigned char nLocal5 = nLocal6;
    sub_00000001414B1ED0(pArg1, nLocal5, nLocal3, pLocal1);
    return pArg1;
}
