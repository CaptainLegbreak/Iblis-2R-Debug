// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PoolLock;
struct Object_143285CE0;
struct Object_143285CE0_1;
struct Object_143285CE0_1
{
    char _unk0x00[0x10];
};
struct Object_143285CE0
{
    char _unk0x00[0x8];
    Object_143285CE0_1 at08[1];             // 0x08
    char _unk0x18[0x20];
    int n38;                                // 0x38
    unsigned int n3C;                       // 0x3C
    unsigned char n40;                      // 0x40
};

void sub_00000001432863B0(void*, void*);   // 0x00000001432863B0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x0000000143285CE0
void sub_0000000143285CE0(void* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < ((Object_143285CE0*)pArg1)->n3C; ++nLocal1)
    {
        sub_000000014378F6B0((D2PoolLock*)(&((Object_143285CE0*)pArg1)->n40));
        Object_143285CE0_1* pLocal2 = &((Object_143285CE0*)pArg1)->at08[(unsigned long long)((((Object_143285CE0*)pArg1)->n38 + nLocal1 + 1) % ((Object_143285CE0*)pArg1)->n3C)];
        sub_00000001432863B0(pArg1, pLocal2);
        sub_000000014378F730((D2PoolLock*)(&((Object_143285CE0*)pArg1)->n40));
    }
}
