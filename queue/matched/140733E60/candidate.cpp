// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct UNIT;
struct Object_140733E60;
struct Object_140733E60
{
    char _unk0x00[0x46];
    unsigned short n46;                 // 0x46
};

bool sub_0000000140733E00(void*);   // 0x0000000140733E00
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
void* ITEMS_GetRunesTxtRecordFromItem(void*);   // 0x0000000140A485B0

// 0x0000000140733E60
int sub_0000000140733E60(void* pArg1)
{
    E8 nLocal2 = (E8)(unsigned char)sub_0000000140733E00(pArg1);
    if (nLocal2 == (E8)2)
    {
        Object_140733E60* pLocal1 = (Object_140733E60*)ITEMS_GetRunesTxtRecordFromItem(pArg1);
        return pLocal1->n46;
    }
    return sub_0000000140A40920((UNIT*)pArg1);
}
