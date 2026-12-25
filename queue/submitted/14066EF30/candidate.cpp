// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14066EF30;
struct Object_14066EF30
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_000000014066A470(void*, void*);   // 0x000000014066A470
void* sub_000000014066F1D0(void*);   // 0x000000014066F1D0
void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
void* sub_000000014067B0B0(void*);   // 0x000000014067B0B0
void sub_000000014067B340(void*);   // 0x000000014067B340

// 0x000000014066EF30
void* sub_000000014066EF30(void* pArg1, void* pArg2, Object_14066EF30* pArg3, unsigned char nArg4)
{
    for (; sub_000000014066A470(&pArg1, &pArg2); pArg3 = (Object_14066EF30*)(&pArg3->n10), sub_000000014067B340(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)16, sub_000000014066F1D0(pArg3));
        void* pLocal2 = sub_000000014067B0B0(&pArg1);
        sub_0000000140675A40(pLocal1, pLocal2);
    }
    return pArg3;
}
