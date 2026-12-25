// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A187A0;
struct Object_141A1B0D0;
struct Object_141A1B0D0_1;
struct Interface_141A1DA90
{
    virtual void vf0();
    virtual void* vf1();
};

bool sub_0000000141A187A0(Object_141A187A0*);   // 0x0000000141A187A0
unsigned char sub_0000000141A1B0D0(Object_141A1B0D0_1*, Object_141A1B0D0*);   // 0x0000000141A1B0D0

// 0x0000000141A1DA90
bool sub_0000000141A1DA90(void* pArg1, void* pArg2)
{
    return sub_0000000141A1B0D0((Object_141A1B0D0_1*)pArg1, (Object_141A1B0D0*)pArg2) && sub_0000000141A187A0((Object_141A187A0*)((Interface_141A1DA90*)pArg2)->vf1());
}
