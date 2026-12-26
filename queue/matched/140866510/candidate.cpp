// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ItemsTable;
struct Object_140868830;
struct Object_14095E090_1;
struct Object_14102D780;
struct Object_140866510;
struct Object_140866510_1;
struct Object_140866510_2;
struct Object_140866510_3;
struct Object_140866510_4;
struct Object_140866510_5;
struct Object_140866510
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    Object_140866510_1* p80;            // 0x80
    char _unk0x88[0x1B];
    unsigned char nA3;                  // 0xA3
    char _unk0xA4[0x2C];
    unsigned char nD0;                  // 0xD0
};
struct Object_140866510_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x120];
    long long a130[1];
};
#pragma pack(push, 1)
struct Object_140866510_2
{
    void* _unk0x00[19];
    unsigned char _unk0x98;
    unsigned char _unk0x99;
    unsigned char _unk0x9A;
};
#pragma pack(pop)
struct Object_140866510_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140866510_4
{
    short n00;                          // 0x00
    char _unk0x02[0x26];
    unsigned int n28;                   // 0x28
};
struct Object_140866510_5
{
    long long _unk0x00[24];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_000000014040CFB0(void*, void*, void*);   // 0x000000014040CFB0
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_0000000140410590(void*);   // 0x0000000140410590
void sub_0000000140868830(Object_140868830*, void*);   // 0x0000000140868830
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
void* sub_0000000140FFCD70();   // 0x0000000140FFCD70
void* sub_000000014102D440(void*, int);   // 0x000000014102D440
void* sub_000000014102D780(Object_14102D780*, int, int, int, unsigned char);   // 0x000000014102D780
// iblis: differs the caller takes 8 bytes

// 0x0000000140866510
void sub_0000000140866510(Object_140866510* pArg1)
{
    if (pArg1->nA3)
    {
        void* pLocal1 = sub_0000000140FFCD70();
        unsigned char nLocal2 = 0;
        for (; nLocal2 < pArg1->p80->n0C; ++nLocal2)
        {
            Object_140866510_2 tLocal4 = {};
            void* pLocal3 = sub_0000000140410590(&tLocal4);
            void* pLocal5 = sub_000000014040D3E0(&tLocal4);
            sub_000000014040CFB0(pLocal5, pLocal3, (void*)"items");
            int nLocal7;
            void* pLocal6 = sub_000000014102D440(pLocal1, (int)((long long)((char*)DataTablesGetItemStatsByCode(pArg1->nD0, ((Object_140866510_4*)pArg1->p80->a130[(unsigned int)nLocal2])->n28, (Object_14095E090_1*)(&nLocal7)) - (char*)((Object_140866510_3*)DATATBLS_GetItemsTable(pArg1->nD0))->p18) / 448));
            void* pLocal8 = sub_0000000140410590(&tLocal4);
            void* pLocal9 = sub_000000014040D3E0(&tLocal4);
            sub_000000014040CFB0(pLocal9, pLocal8, pLocal6);
            void* pLocal10 = sub_000000014102D780((Object_14102D780*)pLocal1, *(int*)((char*)(&((Object_140866510_4*)pArg1->p80->a130[(unsigned int)nLocal2])->n00) + 40), 5, ((Object_140866510_4*)pArg1->p80->a130[(unsigned int)nLocal2])->n00, 1);
            void* pLocal11 = sub_0000000140410590(&tLocal4);
            void* pLocal12 = sub_000000014040D3E0(&tLocal4);
            sub_000000014040CFB0(pLocal12, pLocal11, pLocal10);
            void* pLocal13 = &pArg1->n60;
            unsigned char nLocal15;
            void* pLocal14 = Allocator_143E5C680(&nLocal15);
            void* pLocal16 = sub_0000000140410590(&tLocal4);
            Object_140866510_5 tLocal17;
            sub_0000000140354F20(&tLocal17, pLocal16, pLocal14);
            sub_0000000140868830((Object_140868830*)pLocal13, &tLocal17);
            FreeBuffer(*(Buffer*)(&tLocal17));
        }
    }
}
