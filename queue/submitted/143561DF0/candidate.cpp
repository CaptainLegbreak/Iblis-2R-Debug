// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143561DF0;
struct Object_143561DF0_1;
struct Object_143561DF0_2;
struct ReadGuard_140782640;
struct ReadWriteLock_140782640;
struct Object_143561DF0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_143561DF0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143561DF0
{
    char _unk0x00[0x8];
    Object_143561DF0_2* p08;                // 0x08
    char _unk0x10[0x3F8];
    unsigned char n408;                     // 0x408
    char _unk0x409[0x33];
    unsigned char n43C;                     // 0x43C
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650
void sub_0000000142A3D5B0(void*);   // 0x0000000142A3D5B0
bool sub_000000014354DF20(void*);   // 0x000000014354DF20

// 0x0000000143561DF0
unsigned char sub_0000000143561DF0(Object_143561DF0* pArg1, Object_143561DF0_1* pArg2)
{
    if (!pArg1->n43C || !pArg2)
        return 0;
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n408));
    if (!sub_000000014354DF20(&pArg2->n08))
    {
        pArg1->p08->Slot4(pArg2);
        unsigned char nLocal2 = 0;
        sub_0000000140345650(&pLocal1);
        return nLocal2;
    }
    sub_0000000142A3D5B0(&pArg2->n08);
    unsigned char nLocal3 = 1;
    sub_0000000140345650(&pLocal1);
    return nLocal3;
}
