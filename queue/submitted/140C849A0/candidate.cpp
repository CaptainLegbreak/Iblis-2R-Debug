// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C849A0;
struct Object_140C849A0_1;
struct Object_140C849A0_2;
struct Object_140C849A0
{
    char _unk0x00[0x764];
    unsigned char n764;                 // 0x764
    char _unk0x765[0x207];
    int n96C;                           // 0x96C
    char _unk0x970[0x4];
    unsigned char n974;                 // 0x974
};
struct Object_140C849A0_1
{
    void* p00;                          // 0x00
};
struct Object_140C849A0_2
{
    int n00;                            // 0x00
};


// 0x0000000140C849A0
bool ClientGetQueuedPacketData(Object_140C849A0* pArg1, Object_140C849A0_1* pArg2, Object_140C849A0_2* pArg3)
{
    if (!pArg1)
    {
        return false;
    }
    if (pArg1->n96C < 1)
    {
        return false;
    }
    if (pArg1->n974 < 1)
    {
        return false;
    }
    pArg2->p00 = &pArg1->n764;
    pArg3->n00 = pArg1->n96C;
    return true;
}
