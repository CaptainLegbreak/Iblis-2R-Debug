// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A0DDE0;
struct Object_141A0C880;
struct Object_141A0C880
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

int sub_0000000141A0DDE0(Object_141A0DDE0*);   // 0x0000000141A0DDE0

// 0x0000000141A0C880
bool sub_0000000141A0C880(void* pArg1)
{
    if (!pArg1)
    {
        return false;
    }
    Object_141A0C880* pLocal1 = (Object_141A0C880*)pArg1;
    return sub_0000000141A0DDE0((Object_141A0DDE0*)pLocal1->p40) == 6;
}
