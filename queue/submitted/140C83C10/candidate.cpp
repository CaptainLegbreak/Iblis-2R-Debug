// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C83C10;
struct Object_140C83C10_1;
struct Object_140C83C10_2;
struct Object_140C83C10
{
    char _unk0x00[0x208];
    void* p208;                         // 0x208
};
struct Object_140C83C10_1
{
    char _unk0x00[0x2C8];
    void* p2C8;                         // 0x2C8
    Object_140C83C10_2* p2D0;           // 0x2D0
};
struct Object_140C83C10_2
{
    char _unk0x00[0x208];
    void* p208;                         // 0x208
};


// 0x0000000140C83C10
void ClientSetPacketNode(void* pArg1, void* pArg2)
{
    Object_140C83C10* pLocal1 = (Object_140C83C10*)pArg2;
    Object_140C83C10_1* pLocal2 = (Object_140C83C10_1*)pArg1;
    pLocal1->p208 = 0;
    if (!pLocal2->p2D0)
    {
        pLocal2->p2C8 = pLocal1;
        pLocal2->p2D0 = (Object_140C83C10_2*)pLocal1;
        return;
    }
    pLocal2->p2D0->p208 = pLocal1;
    pLocal2->p2D0 = (Object_140C83C10_2*)pLocal1;
}
