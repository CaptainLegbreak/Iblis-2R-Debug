// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140557280;
struct Object_140557280
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_000000014055BF80(void*);   // 0x000000014055BF80
void sub_000000014055C7A0(void*, void*);   // 0x000000014055C7A0

// 0x0000000140557280
void* sub_0000000140557280(Object_140557280* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014055C7A0(pArg1, sub_000000014055BF80(pArg3));
    pArg1->p08 = pArg2;
    return pArg1;
}
