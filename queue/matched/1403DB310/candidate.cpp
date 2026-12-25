// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DF730;
struct Object_1403DB310;
struct Object_1403DB310
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_00000001403CDF90(void*, void*);   // 0x00000001403CDF90
void* sub_00000001403CF090(void*);   // 0x00000001403CF090
void* sub_00000001403DBAB0(void*);   // 0x00000001403DBAB0
void sub_00000001403DF730(Object_1403DF730*, void*, unsigned int, void*);   // 0x00000001403DF730

// 0x00000001403DB310
bool sub_00000001403DB310(Object_1403DB310* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = sub_00000001403CDF90(pLocal1, (void*)(unsigned long long)nArg2);
    void* pLocal3 = sub_00000001403CF090(&pArg1->n20);
    void* pLocal4 = sub_00000001403DBAB0(pArg1);
    sub_00000001403DF730((Object_1403DF730*)pLocal3, pLocal2, nArg2, pLocal4);
    return true;
}
