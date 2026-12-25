// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439EA910;
struct Object_1439DDBF0;
struct Object_1439DDBF0_1;
struct Object_1439DDBF0
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    char _unk0x40[0x38];
    void* p78;                          // 0x78
    char _unk0x80[0x18];
    Object_1439DDBF0_1* p98;            // 0x98
};
struct Object_1439DDBF0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

int sub_00000001439E85C0(void*, void*, int);   // 0x00000001439E85C0
int sub_00000001439EA910(Object_1439EA910*, unsigned long long, void*, unsigned int, int, int);   // 0x00000001439EA910
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001439DDBF0
bool sub_00000001439DDBF0(Object_1439DDBF0* pArg1, unsigned long long nArg2, void* pArg3)
{
    unsigned int nLocal1 = sub_00000001439EA910((Object_1439EA910*)pArg1->p78, nArg2, &pArg1->p98->n04, *(int*)&pArg3, 0x40414, 1);
    memcpy(pArg1->p98, &nLocal1, 4);
    void* pLocal2 = pArg1->p38;
    return sub_00000001439E85C0(pLocal2, pArg1->p98, (int)((unsigned long long)nLocal1 + 4)) != -1;
}
