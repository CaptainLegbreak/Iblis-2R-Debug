// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1415DADA0;
struct Object_1415DADA0
{
    char _unk0x00[0x680];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x13F];
    unsigned char n7C0;                     // 0x7C0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140367480(void*);   // 0x0000000140367480
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_00000001415B8980(void*, void*);   // 0x00000001415B8980
void sub_00000001415DAE80(void*, void*);   // 0x00000001415DAE80

// 0x00000001415DADA0
void sub_00000001415DADA0(Object_1415DADA0* pArg1, void* pArg2)
{
    Erase(&pArg1->n7C0, pArg2);
    void* pLocal1 = &pArg1->n680;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_000000014033DC20(pArg2);
    Buffer tLocal5;
    sub_00000001403353E0(&tLocal5, (void const*)pLocal4, (unsigned long long)pLocal3);
    sub_00000001415B8980(pLocal1, &tLocal5);
    FreeBuffer(tLocal5);
    sub_00000001415DAE80(pArg1, sub_0000000140367480(&pArg1->n680));
}
