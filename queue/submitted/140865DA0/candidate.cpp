// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140865D00;
struct Object_140865D20;

bool sub_0000000140865D00(Object_140865D00*);   // 0x0000000140865D00
bool sub_0000000140865D20(Object_140865D20*);   // 0x0000000140865D20

// 0x0000000140865DA0
bool sub_0000000140865DA0(void* pArg1)
{
    return !sub_0000000140865D20((Object_140865D20*)pArg1) && !sub_0000000140865D00((Object_140865D00*)pArg1) ? 0 : 1;
}
