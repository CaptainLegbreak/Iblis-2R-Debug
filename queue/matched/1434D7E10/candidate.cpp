// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1434D7E10;
struct Object_1434D7E10_1;
struct Object_1434D7E10_2;
struct Object_1434D7E10_3;
struct Object_1434D7E10
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1434D7E10_1
{
    void* _unk0x00[2];
};
struct Object_1434D7E10_2
{
    void* _unk0x00[3];
};
struct Object_1434D7E10_3
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014037A410(void*, void*);   // 0x000000014037A410
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120

// 0x00000001434D7E10
void* sub_00000001434D7E10(Object_1434D7E10* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1434D7E10*)(&pArg1->n10))
    {
        Object_1434D7E10_1 tLocal2;
        void* pLocal1 = &tLocal2;
        Object_1434D7E10_2 tLocal4;
        void* pLocal3 = &tLocal4;
        if (sub_000000014037A410(Handle_141293D00((Object_140384120*)pLocal3, (Object_140384120_1*)pArg1), &((Object_1434D7E10_3*)Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg3))->n00))
        {
            break;
        }
    }
    return pArg1;
}
