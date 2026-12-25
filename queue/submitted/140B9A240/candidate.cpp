// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C83E10;
struct Object_140B9A240;
struct Object_140B9A240_1;
struct Object_140B9A240
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};
struct Object_140B9A240_1
{
    char _unk0x00[0x628];
    void* p628;                         // 0x628
};

void* sub_0000000140B9AA40(void*, Object_140C83E10*, int);   // 0x0000000140B9AA40

// 0x0000000140B9A240
void sub_0000000140B9A240(Object_140B9A240* pArg1)
{
    Object_140B9A240_1* pLocal1 = (Object_140B9A240_1*)pArg1->p138;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p628;
        sub_0000000140B9AA40(pArg1, (Object_140C83E10*)pLocal1, 1);
        pLocal1 = (Object_140B9A240_1*)pLocal2;
    }
}
