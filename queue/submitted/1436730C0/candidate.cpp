// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436730C0)(void*, void*, int, void*, void*);
struct HashTable_140AFC570;
struct Object_1436730C0;
struct Object_1436730C0_1;
struct Object_1436730C0_2;
struct Object_1436730C0_2
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_1436730C0_1
{
    char _unk0x00[0x60];
    Fn_1436730C0 p60;                       // 0x60
    void* p68;                              // 0x68
    char _unk0x70[0x48];
    unsigned char nB8;                      // 0xB8
};
struct Object_1436730C0
{
    char _unk0x00[0xD8];
    Object_1436730C0_1* pD8;                // 0xD8
};

void* sub_0000000143673DE0(HashTable_140AFC570*, long long);   // 0x0000000143673DE0
int sub_0000000143673FA0(void*, void*, void*);   // 0x0000000143673FA0

// 0x00000001436730C0
int sub_00000001436730C0(Object_1436730C0* pArg1, void* pArg2)
{
    if (pArg1)
    {
        Object_1436730C0_1* pLocal1 = pArg1->pD8;
        if (pLocal1)
        {
            Object_1436730C0_2* pLocal2 = (Object_1436730C0_2*)sub_0000000143673DE0((HashTable_140AFC570*)(&pLocal1->nB8), (long long)pArg2);
            if (pLocal2)
            {
                if (pLocal1->p60)
                    pLocal1->p60(pArg1, pArg2, 4, pLocal1->p68, pLocal2->p38);
                return sub_0000000143673FA0(pLocal2, &pLocal1->nB8, pArg2);
            }
        }
    }
}
