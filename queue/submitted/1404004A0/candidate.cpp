// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404004A0;
struct Object_1404004A0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x00000001404004A0
void sub_00000001404004A0(Object_1404004A0* pArg1)
{
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 16);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}
