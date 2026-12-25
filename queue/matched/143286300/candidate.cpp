// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PoolLock;
struct Object_143286300;
struct Object_143286300_1;
struct Object_143286300_2;
struct Object_143286300_2
{
    char _unk0x00[0x10];
};
struct Object_143286300_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_143286300
{
    void* p00;                              // 0x00
    Object_143286300_2 at08[1];             // 0x08
    char _unk0x18[0x20];
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
};

void* sub_0000000142EC1900(void*);   // 0x0000000142EC1900
void* sub_0000000143286DE0(void*);   // 0x0000000143286DE0
void sub_00000001432871F0(void*, void*);   // 0x00000001432871F0
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x0000000143286300
void sub_0000000143286300(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000142EC1900(((Object_143286300*)pArg1)->p00);
    Object_143286300_1* pLocal2 = (Object_143286300_1*)sub_0000000143286DE0(pLocal1);
    pLocal2->n10 = nArg2;
    pLocal2->p18 = pArg3;
    pLocal2->p20 = pArg4;
    sub_000000014378F6B0((D2PoolLock*)(&((Object_143286300*)pArg1)->n40));
    sub_00000001432871F0(&((Object_143286300*)pArg1)->at08[(unsigned long long)((Object_143286300*)pArg1)->n38], pLocal2);
    sub_000000014378F730((D2PoolLock*)(&((Object_143286300*)pArg1)->n40));
}
