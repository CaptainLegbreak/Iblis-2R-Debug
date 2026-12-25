// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AD8E50;
struct Object_142AD8E50
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

void* sub_00000001410C7260(void*, void*, void*);   // 0x00000001410C7260

// 0x0000000142AD8E50
void* sub_0000000142AD8E50(void* pArg1, void* pArg2, void* pArg3, Object_142AD8E50* pArg4)
{
    sub_00000001410C7260(pArg2, pArg3, &pArg4->n78);
    return pArg2;
}
