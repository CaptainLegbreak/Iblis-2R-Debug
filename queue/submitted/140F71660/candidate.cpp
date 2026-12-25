// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140F86460;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000140F6EFB0(void*, void*);   // 0x0000000140F6EFB0
void sub_0000000140F6F0B0(void*, void*);   // 0x0000000140F6F0B0

// 0x0000000140F71660
void sub_0000000140F71660(void* pArg1, Object_140F86460* pArg2)
{
    Buffer tLocal1;
    Buffer tLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    unsigned char nLocal7;
    unsigned char nLocal8;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0xCB430A6C42D94215ULL:
        pLocal6 = sub_0000000140335370(&nLocal8);
        pLocal5 = pArg2->sub_0000000140F86460();
        sub_00000001403353E0(&tLocal2, (void const*)pLocal5, (unsigned long long)pLocal6);
        sub_0000000140F6EFB0(pArg1, &tLocal2);
        FreeBuffer(tLocal2);
        break;
    case 0x68FDB5DC7B4299ULL:
        pLocal4 = sub_0000000140335370(&nLocal7);
        pLocal3 = pArg2->sub_0000000140F86460();
        sub_00000001403353E0(&tLocal1, (void const*)pLocal3, (unsigned long long)pLocal4);
        sub_0000000140F6F0B0(pArg1, &tLocal1);
        FreeBuffer(tLocal1);
    }
}
