// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF91E0;
struct Object_142E0C1E0;

bool sub_0000000142DF91E0(Object_142DF91E0*);   // 0x0000000142DF91E0
bool sub_0000000142E0C1E0(Object_142E0C1E0*);   // 0x0000000142E0C1E0

// 0x0000000142DA2080
bool sub_0000000142DA2080(void* pArg1, void* pArg2)
{
    return sub_0000000142DF91E0((Object_142DF91E0*)pArg2) && !sub_0000000142E0C1E0((Object_142E0C1E0*)pArg2);
}
