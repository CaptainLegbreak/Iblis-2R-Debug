// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;
struct Object_1416B6CA0;

extern Object_1416B6CA0* g_000000014ABD7380;   // 0x000000014ABD7380
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001416B6630(void*);   // 0x00000001416B6630

// 0x00000001416B4DB0
void* sub_00000001416B4DB0(void* pArg1)
{
    void* pLocal1 = sub_00000001416B6630((void*)"DropdownListContents");
    return pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1) && g_000000014ABD7380 == pArg1 ? pLocal1 : 0;
}
