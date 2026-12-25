// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429AEEB0;
struct Object_1429AEEB0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x388];
    void* p398;                         // 0x398
    char _unk0x3A0[0x18];
    void* p3B8;                         // 0x3B8
};


// 0x00000001429AEEB0
void sub_00000001429AEEB0(void* pArg1)
{
    Object_1429AEEB0* pLocal1 = (Object_1429AEEB0*)pArg1;
    while (pLocal1 && pLocal1->n0C & 0x1000000 && !(pLocal1->n0C & 0x14000000))
    {
        pLocal1 = (Object_1429AEEB0*)pLocal1->p398;
    }
    if (pLocal1 && pLocal1 != pArg1)
    {
        pLocal1->p3B8 = pArg1;
    }
}
