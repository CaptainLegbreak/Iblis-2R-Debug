// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14359EFE0;
struct Object_14359EFE0_1;
struct Object_14359EFE0
{
    void* p00;                          // 0x00
};
struct Object_14359EFE0_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

int sub_000000014359F860(void*, void*, int);   // 0x000000014359F860
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001435A1380(void*, void*);   // 0x00000001435A1380

// 0x000000014359EFE0
bool sub_000000014359EFE0(Object_14359EFE0_1* pArg1, Object_14359EFE0* key)
{
    unsigned char nLocal2;
    int h = sub_00000001435A1380(&nLocal2, key->p00) & pArg1->n20 - 1;
    int node = sub_000000014359F860(pArg1, key, h);
    return node != -1;
}
