// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140361310;
struct Object_140361310
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x0000000140361310
void sub_0000000140361310(Object_140361310* pArg1)
{
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 154);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}
