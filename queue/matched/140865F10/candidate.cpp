// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ItemsTable;
struct Object_140868830;
struct Object_14095E090_1;
struct Object_14102D180;
struct Object_14102D780;
struct Object_140865F10;
struct Object_140865F10_1;
struct Object_140865F10_2;
struct Object_140865F10_3;
struct Object_140865F10_4;
struct Object_140865F10_5;
struct Object_140865F10_6;
struct Object_140865F10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    Object_140865F10_3* p80;            // 0x80
    char _unk0x88[0x1];
    unsigned char n89;                  // 0x89
    char _unk0x8A[0x18];
    unsigned char nA2;                  // 0xA2
    char _unk0xA3[0x1];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0x2B];
    unsigned char nD0;                  // 0xD0
};
#pragma pack(push, 1)
struct Object_140865F10_1
{
    void* _unk0x00[19];
    unsigned char _unk0x98;
    unsigned char _unk0x99;
    unsigned char _unk0x9A;
};
#pragma pack(pop)
struct Object_140865F10_2
{
    int n00;                            // 0x00
};
struct Object_140865F10_3
{
    short n00;                          // 0x00
    char _unk0x02[0x26];
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x104];
    long long a130[1];
};
struct Object_140865F10_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140865F10_5
{
    short n00;                          // 0x00
    char _unk0x02[0x26];
    unsigned int n28;                   // 0x28
};
struct Object_140865F10_6
{
    long long _unk0x00[24];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_000000014040CFB0(void*, void*, void*);   // 0x000000014040CFB0
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_0000000140410590(void*);   // 0x0000000140410590
bool sub_0000000140868030(void*);   // 0x0000000140868030
void* sub_0000000140868050(void*);   // 0x0000000140868050
void sub_0000000140868830(Object_140868830*, void*);   // 0x0000000140868830
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
void* sub_0000000140FFCD70();   // 0x0000000140FFCD70
void* sub_000000014102D180(Object_14102D180*, int, unsigned int);   // 0x000000014102D180
void* sub_000000014102D440(void*, int);   // 0x000000014102D440
void* sub_000000014102D780(Object_14102D780*, int, int, int, unsigned char);   // 0x000000014102D780
// iblis: differs the caller takes 8 bytes

// 0x0000000140865F10
void sub_0000000140865F10(Object_140865F10* pArg1)
{
    if (sub_0000000140868030(&pArg1->n00))
    {
        void* pLocal1 = sub_0000000140FFCD70();
        Object_140865F10_1 tLocal3 = {};
        void* pLocal2 = sub_0000000140410590(&tLocal3);
        void* pLocal4 = sub_000000014040D3E0(&tLocal3);
        sub_000000014040CFB0(pLocal4, pLocal2, (void*)"items");
        if (pArg1->nA2)
        {
            if (pArg1->n89)
            {
                void* pLocal5 = sub_000000014102D440(pLocal1, ((Object_140865F10_2*)sub_0000000140868050(&pArg1->n00))->n00);
                void* pLocal6 = sub_0000000140410590(&tLocal3);
                void* pLocal7 = sub_000000014040D3E0(&tLocal3);
                sub_000000014040CFB0(pLocal7, pLocal6, pLocal5);
                void* pLocal8 = sub_000000014102D780((Object_14102D780*)pLocal1, *(int*)((char*)(&pArg1->p80->n00) + 40), 5, pArg1->p80->n00, 1);
                void* pLocal9 = sub_0000000140410590(&tLocal3);
                void* pLocal10 = sub_000000014040D3E0(&tLocal3);
                sub_000000014040CFB0(pLocal10, pLocal9, pLocal8);
            }
            else
            {
                int nLocal12;
                void* pLocal11 = sub_000000014102D440(pLocal1, (int)((long long)((char*)DataTablesGetItemStatsByCode(pArg1->nD0, ((Object_140865F10_5*)pArg1->p80->a130[0])->n28, (Object_14095E090_1*)(&nLocal12)) - (char*)((Object_140865F10_4*)DATATBLS_GetItemsTable(pArg1->nD0))->p18) / 448));
                void* pLocal13 = sub_0000000140410590(&tLocal3);
                void* pLocal14 = sub_000000014040D3E0(&tLocal3);
                sub_000000014040CFB0(pLocal14, pLocal13, pLocal11);
                void* pLocal15 = sub_000000014102D780((Object_14102D780*)pLocal1, *(int*)((char*)(&((Object_140865F10_5*)pArg1->p80->a130[0])->n00) + 40), 5, ((Object_140865F10_5*)pArg1->p80->a130[0])->n00, 1);
                void* pLocal16 = sub_0000000140410590(&tLocal3);
                void* pLocal17 = sub_000000014040D3E0(&tLocal3);
                sub_000000014040CFB0(pLocal17, pLocal16, pLocal15);
            }
        }
        else
        {
            if (pArg1->nA4)
            {
                int nLocal19;
                void* pLocal18 = sub_000000014102D440(pLocal1, (int)((long long)((char*)DataTablesGetItemStatsByCode(pArg1->nD0, pArg1->p80->n28, (Object_14095E090_1*)(&nLocal19)) - (char*)((Object_140865F10_4*)DATATBLS_GetItemsTable(pArg1->nD0))->p18) / 448));
                void* pLocal20 = sub_0000000140410590(&tLocal3);
                void* pLocal21 = sub_000000014040D3E0(&tLocal3);
                sub_000000014040CFB0(pLocal21, pLocal20, pLocal18);
                void* pLocal22 = sub_000000014102D780((Object_14102D780*)pLocal1, *(int*)((char*)(&pArg1->p80->n00) + 40), 7, pArg1->p80->n00, 1);
                void* pLocal23 = sub_0000000140410590(&tLocal3);
                void* pLocal24 = sub_000000014040D3E0(&tLocal3);
                sub_000000014040CFB0(pLocal24, pLocal23, pLocal22);
            }
            else
            {
                void* pLocal25 = sub_000000014102D440(pLocal1, ((Object_140865F10_2*)sub_0000000140868050(&pArg1->n00))->n00);
                void* pLocal26 = sub_0000000140410590(&tLocal3);
                void* pLocal27 = sub_000000014040D3E0(&tLocal3);
                sub_000000014040CFB0(pLocal27, pLocal26, pLocal25);
                void* pLocal28 = sub_000000014102D180((Object_14102D180*)pLocal1, 4, ((Object_140865F10_2*)sub_0000000140868050(&pArg1->n00))->n00);
                void* pLocal29 = sub_0000000140410590(&tLocal3);
                void* pLocal30 = sub_000000014040D3E0(&tLocal3);
                sub_000000014040CFB0(pLocal30, pLocal29, pLocal28);
            }
        }
        void* pLocal31 = &pArg1->n60;
        unsigned char nLocal33;
        void* pLocal32 = Allocator_143E5C680(&nLocal33);
        void* pLocal34 = sub_0000000140410590(&tLocal3);
        Object_140865F10_6 tLocal35;
        sub_0000000140354F20(&tLocal35, pLocal34, pLocal32);
        sub_0000000140868830((Object_140868830*)pLocal31, &tLocal35);
        FreeBuffer(*(Buffer*)(&tLocal35));
    }
}
