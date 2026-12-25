// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448B3E20;
struct Object_1448B3E20
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};

void* sub_00000001448B82D0(void*);   // 0x00000001448B82D0
void sub_00000001448BB350(void*, void*, void*);   // 0x00000001448BB350

// 0x00000001448B3E20
void* sub_00000001448B3E20(Object_1448B3E20* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nF0;
    sub_00000001448BB350(pLocal1, pArg2, sub_00000001448B82D0(pArg3));
    return pArg2;
}
