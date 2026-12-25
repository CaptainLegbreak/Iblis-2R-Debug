// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C83D50;
struct Object_140C83D50_1;
struct Object_140C83D50
{
    char _unk0x00[0x2C8];
    void* p2C8;                         // 0x2C8
    void* p2D0;                         // 0x2D0
};
struct Object_140C83D50_1
{
    char _unk0x00[0x208];
    void* p208;                         // 0x208
};


// 0x0000000140C83D50
void* ClientGetPacketHead(void* pArg1)
{
    Object_140C83D50* pLocal1 = (Object_140C83D50*)pArg1;
    Object_140C83D50_1* pLocal2 = (Object_140C83D50_1*)pLocal1->p2C8;
    if (pLocal1->p2D0 == pLocal2)
    {
        pLocal1->p2D0 = 0;
        pLocal1->p2C8 = 0;
    }
    if (pLocal2)
    {
        pLocal1->p2C8 = pLocal2->p208;
    }
    return pLocal2;
}
