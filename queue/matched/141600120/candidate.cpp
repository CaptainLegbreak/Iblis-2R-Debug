// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B16D0;
struct Object_141600120;
struct Object_141600120
{
    char _unk0x00[0x218];
    unsigned char n218;                 // 0x218
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void sub_00000001415B1520(void*, void*, void*);   // 0x00000001415B1520
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
bool sub_0000000141615080(void*, void*);   // 0x0000000141615080

// 0x0000000141600120
bool sub_0000000141600120(Object_141600120* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    if (sub_0000000140363840(&pArg1->n218) > (void*)0)
    {
        void* pLocal2 = sub_00000001415B16D0((Object_1415B16D0*)pLocal1, (void*)"View");
        void* pLocal3 = sub_00000001415B16D0((Object_1415B16D0*)pLocal2, sub_000000014033DC20(&pArg1->n218));
        sub_00000001415B1520(pLocal2, pLocal3, pLocal1);
    }
    return sub_0000000141615080(pArg1, pArg2);
}
