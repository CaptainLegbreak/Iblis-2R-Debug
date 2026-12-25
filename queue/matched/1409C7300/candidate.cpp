// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409C7300;
struct Object_1409C7300
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                  // 0xC0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001409BDA20(void*);   // 0x00000001409BDA20
void* sub_0000000143EAE7B0(void**, void*);   // 0x0000000143EAE7B0

// 0x00000001409C7300
bool sub_00000001409C7300(Object_1409C7300* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_000000014033DC20(&pArg1->n08);
    void* pLocal2 = pArg1->p00;
    sub_0000000143EAE7B0((void**)pLocal2, pLocal1);
    if (false)
    {
        sub_00000001409BDA20(&pArg1->nC0);
    }
    return true;
}
