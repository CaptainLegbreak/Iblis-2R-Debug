// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A25000;
struct Object_142A1AF00;
struct Object_142A1AF00_1;
struct Object_142A1AF00
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};
struct Object_142A1AF00_1
{
    char _unk0x00[0x110];
    unsigned char n110;                 // 0x110
};

void sub_0000000142A23670(void*, int);   // 0x0000000142A23670
void sub_0000000142A25000(Object_142A25000*, unsigned int, void*);   // 0x0000000142A25000

// 0x0000000142A1AF00
void sub_0000000142A1AF00(Object_142A1AF00_1* pArg1, Object_142A1AF00* pArg2)
{
    unsigned int nLocal1 = (unsigned int)((unsigned long long)pArg2->n04 + 24);
    sub_0000000142A23670(pArg2, 0);
    void* pLocal2 = &pArg1->n110;
    sub_0000000142A25000((Object_142A25000*)pLocal2, nLocal1, pArg2);
}
