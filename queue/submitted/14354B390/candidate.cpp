// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14354B390;
struct Object_14354DFE0;
struct Object_14354DFE0_1;
struct ReadGuard_140782640;
struct ReadWriteLock_140782640;
struct Object_14354B390
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};
struct Object_14354DFE0
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
    char _unk0x52[0x2E];
    unsigned char n80;                      // 0x80
};

void sub_0000000140345650(void*);   // 0x0000000140345650
void sub_0000000142A3D5B0(void*);   // 0x0000000142A3D5B0
void sub_000000014354B7F0(void*, void*);   // 0x000000014354B7F0
bool sub_000000014354DF20(void*);   // 0x000000014354DF20
void sub_000000014354DFE0(Object_14354DFE0_1*, Object_14354DFE0*);   // 0x000000014354DFE0

// 0x000000014354B390
bool sub_000000014354B390(Object_14354B390* pArg1, Object_14354DFE0* pArg2, unsigned char nArg3)
{
    if (!pArg2)
        return false;
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(pArg1 + 14));
    Object_14354DFE0* pLocal2 = pArg2;
    if (!sub_000000014354DF20(&pLocal2->n80))
    {
        bool bLocal3 = false;
        sub_0000000140345650(&pLocal1);
        return bLocal3;
    }
    if (Byte(pLocal2->n51) == Byte(nArg3))
    {
        bool bLocal4 = false;
        sub_0000000140345650(&pLocal1);
        return bLocal4;
    }
    sub_0000000142A3D5B0(&pLocal2->n80);
    pLocal2->n51 = nArg3;
    if (Byte(nArg3) == Byte(3))
        sub_000000014354B7F0(pArg1, pLocal2);
    else
        sub_000000014354DFE0((Object_14354DFE0_1*)(&pArg1[(unsigned long long)(unsigned int)nArg3].n08), pLocal2);
    bool bLocal5 = true;
    sub_0000000140345650(&pLocal1);
    return bLocal5;
}
