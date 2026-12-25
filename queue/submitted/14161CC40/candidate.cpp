// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_14161CC40;
struct Object_14161CC40_1;
struct Object_14161CC40
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14161CC40_1
{
    void* _unk0x00[3];
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
bool sub_00000001403C6530(void*, void*);   // 0x00000001403C6530

// 0x000000014161CC40
void* sub_000000014161CC40(Object_14161CC40* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14161CC40*)(&pArg1->n28))
    {
        Object_14161CC40_1 tLocal2;
        void* pLocal1 = &tLocal2;
        if (sub_00000001403C6530(pArg1, Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg3)))
        {
            break;
        }
    }
    return pArg1;
}
