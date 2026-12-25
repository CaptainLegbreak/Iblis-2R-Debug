// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143830FF0;
struct Object_143830FF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};

void* sub_00000001408895E0(void*);   // 0x00000001408895E0
void* sub_000000014382DF60(long long, void*, void*, unsigned char);   // 0x000000014382DF60

// 0x0000000143830FF0
void* sub_0000000143830FF0(Object_143830FF0* pArg1, unsigned char nArg2, void* pArg3)
{
    return sub_000000014382DF60((long long)sub_00000001408895E0(&pArg1->n00), pArg1->p18, pArg3, nArg2);
}
