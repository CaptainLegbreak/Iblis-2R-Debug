// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14178BBF0;
struct Object_14178BBF0_1;
struct Object_14178BBF0_1
{
    char _unk0x00[0x8];
};
struct Object_14178BBF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410718E0(void*);   // 0x00000001410718E0
void sub_0000000141079950(void*, void*, void*);   // 0x0000000141079950
void sub_000000014178A2D0(void*, void*, void*, void*);   // 0x000000014178A2D0
void* sub_000000014178DF50(void*, void*, void*, void*);   // 0x000000014178DF50
void* sub_0000000141790380(void*, void*);   // 0x0000000141790380

// 0x000000014178BBF0
void sub_000000014178BBF0(Object_14178BBF0* pArg1, void* pArg2)
{
    Object_14178BBF0* pLocal1 = pArg1;
    Object_14178BBF0_1** pLocal2 = (Object_14178BBF0_1**)(&pLocal1->n08);
    Object_14178BBF0_1** pLocal3 = (Object_14178BBF0_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_00000001410718E0(pArg1);
    void* pLocal6 = sub_0000000141790380(pLocal5, pArg2);
    if (0 != 1)
        sub_000000014178DF50(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_00000001410718E0(pArg1);
        sub_0000000141079950(pLocal7, pLocal6, pArg2);
    }
    sub_000000014178A2D0(pArg1, pLocal6, (void*)nLocal4, pArg2);
}
