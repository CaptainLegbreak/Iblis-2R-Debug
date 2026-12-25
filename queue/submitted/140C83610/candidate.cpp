// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C83610;
struct Object_140C83610_1;
struct Object_140C83610_2;
struct Object_140C83610_3;
struct Object_140C83610
{
    unsigned char n00;                  // 0x00
};
struct Object_140C83610_1
{
    char _unk0x00[0x594];
    unsigned char n594;                 // 0x594
    unsigned char n595;                 // 0x595
    unsigned char n596;                 // 0x596
};
struct Object_140C83610_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140C83610_3
{
    unsigned char n00;                  // 0x00
};


// 0x0000000140C83610
void ClientGetGuildColorAndEmblem(void* pArg1, Object_140C83610* pArg2, Object_140C83610_2* pArg3, Object_140C83610_3* pArg4)
{
    Object_140C83610_1* pLocal1 = (Object_140C83610_1*)pArg1;
    pArg2->n00 = pLocal1->n594;
    pArg3->n00 = pLocal1->n595;
    pArg4->n00 = pLocal1->n596;
}
