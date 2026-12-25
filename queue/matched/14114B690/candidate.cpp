// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_14114B690;
struct Object_14114B690_1;
struct Object_14114B690_2;
struct Object_14114B690_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14114B690_1
{
    void* _unk0x00[3];
};
struct Object_14114B690
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};

void sub_0000000140679190(void*);   // 0x0000000140679190
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_00000001406E8600();   // 0x00000001406E8600
void* sub_000000014113DB50(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
void sub_000000014147EF90(int, void*, void*, int, int);   // 0x000000014147EF90

// 0x000000014114B690
void sub_000000014114B690(void* pArg1, void* pArg2, Object_14114B690_2* pArg3)
{
    if (((Object_14114B690*)sub_00000001406E8600())->n0C)
    {
        Object_14114B690_1 tLocal1;
        sub_000000014113DB50(pArg1, &tLocal1, pArg3->p00, 1, 0);
        if (sub_000000014067AF70(&tLocal1))
        {
            int nLocal2 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal1));
            sub_000000014147EF90(nLocal2, pArg2, pArg3->p08, pArg3->n10, pArg3->n14);
        }
        sub_0000000140679190(&tLocal1);
    }
}
