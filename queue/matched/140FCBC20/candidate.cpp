// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FF59F0;
struct Object_140FCBC20;
struct Object_140FCBC20_1;
struct Object_140FCBC20
{
    void* _unk0x00[2];
};
struct Object_140FCBC20_1
{
    void* _unk0x00[2];
};

bool sub_0000000140FE9970(void*, void*);   // 0x0000000140FE9970
void* sub_0000000140FF59F0(Object_140FF59F0*, Object_140FF59F0*);   // 0x0000000140FF59F0

// 0x0000000140FCBC20
bool sub_0000000140FCBC20(void* pArg1, void* pArg2)
{
    Object_140FCBC20 tLocal2;
    void* pLocal1 = sub_0000000140FF59F0((Object_140FF59F0*)pArg1, (Object_140FF59F0*)(&tLocal2));
    Object_140FCBC20_1 tLocal4;
    void* pLocal3 = sub_0000000140FF59F0((Object_140FF59F0*)pArg2, (Object_140FF59F0*)(&tLocal4));
    return sub_0000000140FE9970(pLocal1, pLocal3);
}
