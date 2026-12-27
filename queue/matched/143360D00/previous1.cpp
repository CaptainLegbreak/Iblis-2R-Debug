// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143360D00;
struct Object_143360D00_1;
struct Object_143360D00_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143360D00
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

bool sub_000000014067AEF0(void*);   // 0x000000014067AEF0
void sub_00000001432D9890(void*);   // 0x00000001432D9890
void sub_000000014336D260(void*, void*);   // 0x000000014336D260

// 0x0000000143360D00
void sub_0000000143360D00(Object_143360D00_1* pArg1, Object_143360D00* pArg2)
{
    Object_143360D00* pLocal1 = pArg2;
    if (pLocal1)
    {
        if (sub_000000014067AEF0(&pLocal1->n48))
            sub_00000001432D9890(&pLocal1->n48);
        sub_000000014336D260(pArg1->p10, pLocal1);
    }
}
