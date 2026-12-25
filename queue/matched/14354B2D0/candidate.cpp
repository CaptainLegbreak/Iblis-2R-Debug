// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354B2D0;
struct Object_14354B2D0_1;
struct ReadGuard_140782640;
struct ReadWriteLock_140782640;
struct Object_14354B2D0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x97];
    unsigned char nE0;                      // 0xE0
};
struct Object_14354B2D0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650
void sub_0000000142A3D5B0(void*);   // 0x0000000142A3D5B0
void sub_000000014354DC80(void*, void*);   // 0x000000014354DC80
bool sub_000000014354DF20(void*);   // 0x000000014354DF20

// 0x000000014354B2D0
unsigned char sub_000000014354B2D0(Object_14354B2D0_1* pArg1, Object_14354B2D0* pArg2)
{
    if (!pArg2)
        return 0;
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->nE0));
    Object_14354B2D0* pLocal2 = pArg2;
    if (!sub_000000014354DF20(&pLocal2->n80))
    {
        unsigned char nLocal3 = 0;
        sub_0000000140345650(&pLocal1);
        return nLocal3;
    }
    sub_0000000142A3D5B0(&pLocal2->n80);
    sub_000000014354DC80(&pArg1->n48, pLocal2);
    unsigned char nLocal4 = 1;
    sub_0000000140345650(&pLocal1);
    return nLocal4;
}
