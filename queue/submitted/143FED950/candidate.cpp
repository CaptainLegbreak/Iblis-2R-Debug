// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0

// 0x0000000143FED950
bool sub_0000000143FED950(void* pArg1)
{
    void* pLocal1 = sub_00000001406994F0(pArg1, (void*)"InputPrompt");
    return pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1);
}
