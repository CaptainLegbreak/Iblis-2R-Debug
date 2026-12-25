// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FE9F30;
struct Object_143FE9F30
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x0000000143FE9F30
void sub_0000000143FE9F30(Object_143FE9F30* pArg1)
{
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 111);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}
