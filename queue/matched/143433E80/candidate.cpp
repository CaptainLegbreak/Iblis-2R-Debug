// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143402290;
struct Object_143433F40;

bool sub_0000000143402290(Object_143402290*, unsigned short);   // 0x0000000143402290
void* sub_0000000143433EF0(void*, unsigned short);   // 0x0000000143433EF0
void* sub_0000000143433F40(Object_143433F40*, unsigned short);   // 0x0000000143433F40

// 0x0000000143433E80
void* sub_0000000143433E80(void* pArg1, unsigned short nArg2)
{
    return (char)sub_0000000143402290((Object_143402290*)pArg1, nArg2) ? sub_0000000143433F40((Object_143433F40*)pArg1, nArg2) : sub_0000000143433EF0(pArg1, nArg2);
}
