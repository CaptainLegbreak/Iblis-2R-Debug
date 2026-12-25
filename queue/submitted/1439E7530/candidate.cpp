// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E7530;
struct Object_1439E7530
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
};

void* sub_000000014033EA30(void*, int);   // 0x000000014033EA30
bool sub_00000001439E0990(void*, void*);   // 0x00000001439E0990

// 0x00000001439E7530
void* sub_00000001439E7530(Object_1439E7530* pArg1)
{
    void* pLocal1 = &pArg1->n28;
    void* pLocal2 = sub_000000014033EA30(pLocal1, 0);
    void* pLocal3 = &pArg1->n30;
    void* pLocal4 = sub_000000014033EA30(pLocal3, 0);
    return sub_00000001439E0990(pLocal4, pLocal2) ? (void*)((char*)pLocal2 - (char*)pLocal4) : 0;
}
