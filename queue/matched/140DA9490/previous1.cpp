// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA9490;
struct Object_140DA9490_1;
struct Object_140DA9490
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140DA9490_1
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};

void* GameGetClientByID(void*, int);   // 0x0000000140C846F0
void ClientSetQueuedPacketFrame(void*, int);   // 0x0000000140C84910
void sub_0000000140DAA450(void*);   // 0x0000000140DAA450

// 0x0000000140DA9490
void sub_0000000140DA9490(Object_140DA9490* pArg1, Object_140DA9490_1* pArg2)
{
    void* pLocal1 = GameGetClientByID(pArg2, pArg1->n00);
    if (pLocal1)
    {
        sub_0000000140DAA450(pArg1->p08);
        ClientSetQueuedPacketFrame(pLocal1, pArg2->n170);
    }
}
