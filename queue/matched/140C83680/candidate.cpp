// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C83680;
struct Object_140C83680
{
    char _unk0x00[0x594];
    unsigned char n594;                 // 0x594
    unsigned char n595;                 // 0x595
    unsigned char n596;                 // 0x596
};


// 0x0000000140C83680
void ClientSetGuildColorAndEmblem(void* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_140C83680* pLocal1 = (Object_140C83680*)pArg1;
    pLocal1->n594 = nArg2;
    pLocal1->n595 = nArg3;
    pLocal1->n596 = nArg4;
}
