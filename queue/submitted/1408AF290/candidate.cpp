// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;
struct Object_1415B16D0;

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0

// 0x00000001408AF290
bool sub_00000001408AF290(void* pArg1)
{
    return sub_000000014038FF10((Object_14038FF10*)pArg1) && sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ActiveElements");
}
