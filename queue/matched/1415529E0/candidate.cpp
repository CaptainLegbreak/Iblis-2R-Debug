// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415529E0;
struct Object_1415529E0
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x8A0];
    unsigned char n8F0;                 // 0x8F0
};

void sub_000000014184CAC0(void*, void*);   // 0x000000014184CAC0

// 0x00000001415529E0
void sub_00000001415529E0(Object_1415529E0* pArg1, void* pArg2)
{
    if (pArg1->p48 && pArg1->n8F0)
    {
        sub_000000014184CAC0(pArg1->p48, pArg2);
    }
}
