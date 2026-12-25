// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C6070;
struct Object_1432C6070_1;
struct ReadGuard_140782640;
struct ReadWriteLock_140782640;
struct Object_1432C6070_1
{
    char _unk0x00[0x10];
    Object_1432C6070_1* p10;                // 0x10
    char _unk0x18[0x18];
    void* p30;                              // 0x30
};
struct Object_1432C6070
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    Object_1432C6070_1* p50;                // 0x50
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650
void sub_00000001432C6460(void*, void*);   // 0x00000001432C6460
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432C6070
void sub_00000001432C6070(Object_1432C6070* pArg1)
{
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n08));
    Object_1432C6070_1* pLocal2 = pArg1->p50;
    while (pLocal2)
    {
        Object_1432C6070_1* pLocal3 = pLocal2->p10;
        if (!pLocal2->p30)
            sub_00000001432C6460(pArg1, pLocal2);
        pLocal2 = pLocal3;
    }
    sub_0000000140345650(&pLocal1);
}
