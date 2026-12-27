// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C0EB80;
struct UNIT;

unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
void ITEMS_AssignLegacySpecialProperties(void*, void*, void*);   // 0x0000000140C0E9B0
void sub_0000000140C0EB80(void*, UNIT*, Object_140C0EB80*);   // 0x0000000140C0EB80

// 0x0000000140C0ED00
void ITEMS_AssignSpecialPropertiesForFormat(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000140A4A770((UNIT*)pArg2))
    {
        ITEMS_AssignLegacySpecialProperties(pArg1, pArg2, pArg3);
        return;
    }
    sub_0000000140C0EB80(pArg1, (UNIT*)pArg2, (Object_140C0EB80*)pArg3);
}
