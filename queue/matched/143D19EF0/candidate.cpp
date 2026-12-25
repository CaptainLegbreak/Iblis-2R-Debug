// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D19EF0;
struct Object_143D19EF0_1;
struct Object_143D42710;
struct Object_143D19EF0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x67];
    void* pF0;                              // 0xF0
};
struct Object_143D19EF0
{
    void* _unk0x00[7];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_000000014060B170(void*);   // 0x000000014060B170
float sub_000000014060BF10(void*);   // 0x000000014060BF10
void* sub_0000000143D3CED0(void*, void*);   // 0x0000000143D3CED0
void* sub_0000000143D3CF70(void*);   // 0x0000000143D3CF70
void* sub_0000000143D410B0(void*, void*);   // 0x0000000143D410B0
bool sub_0000000143D42710(Object_143D42710*);   // 0x0000000143D42710
void* sub_0000000143D429F0(void*);   // 0x0000000143D429F0

// 0x0000000143D19EF0
void* sub_0000000143D19EF0(Object_143D19EF0_1* pArg1, void* pArg2)
{
    Object_143D19EF0 tLocal1;
    sub_0000000143D3CF70(&tLocal1);
    if (sub_0000000143D42710((Object_143D42710*)(&pArg1->n88)))
    {
        void* pLocal2 = sub_0000000143D429F0(&pArg1->n88);
        void* pLocal3 = pArg1->pF0;
        Buffer tLocal4;
        sub_0000000143D410B0(&tLocal1, sub_000000014039A230(pLocal2, &tLocal4, nullptr, pLocal3));
        FreeBuffer(tLocal4);
    }
    sub_0000000143D3CED0(pArg2, sub_000000014060B170(&tLocal1));
    sub_000000014060BF10(&tLocal1);
    return pArg2;
}
