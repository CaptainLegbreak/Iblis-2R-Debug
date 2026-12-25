// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FE7CE0;
struct Object_140FCD710;
struct Object_140FCD710;
struct Object_140FCD710;
struct Object_140FCD710
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void sub_0000000140FCDD30(void*, void*, void*, void*);   // 0x0000000140FCDD30
void* sub_0000000140FE2C20(void*, void*);   // 0x0000000140FE2C20
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0

// 0x0000000140FCD710
void* sub_0000000140FCD710(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140FCD710 tLocal1;
    tLocal1 = *(Object_140FCD710*)pArg4;
    Object_140FCD710 tLocal2;
    tLocal2 = *(Object_140FCD710*)pArg3;
    if (!sub_0000000140FE2C20(&tLocal2, &tLocal1))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    sub_0000000140FCDD30(pArg1, pArg2, pArg3, pArg4);
    return pArg2;
}
