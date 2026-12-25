// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Array_1409EF5D0;
struct LootFilterString;
struct Message_140BB67C0;
struct Object_144AA4940;

LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
Message_140BB67C0* sub_0000000144AA3630(Array_1409EF5D0*);   // 0x0000000144AA3630
void* sub_0000000144AA4640(void*);   // 0x0000000144AA4640
void* sub_0000000144AA4760(void*);   // 0x0000000144AA4760
// iblis: differs the result is used here
void sub_0000000144AA4940(Object_144AA4940*, double);   // 0x0000000144AA4940

// 0x0000000144AA27D0
void sub_0000000144AA27D0(void* pArg1, void* pArg2, double fArg3)
{
    void* pLocal1 = sub_0000000144AA3630((Array_1409EF5D0*)pArg1);
    void* pLocal2 = sub_0000000144AA4640(pLocal1);
    sub_0000000140362050((LootFilterString*)pLocal2, (LootFilterString const*)pArg2);
    void* pLocal3 = sub_0000000144AA4760(pLocal1);
    sub_0000000144AA4940((Object_144AA4940*)pLocal3, fArg3);
}
