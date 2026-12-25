// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B9850;
struct Object_1419B9850
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};


// 0x00000001419B9850
void sub_00000001419B9850(Object_1419B9850* pArg1, unsigned long long nArg2)
{
    pArg1->p18 = (char*)pArg1->p18 + nArg2;
    pArg1->p10 = (int*)pArg1->p10 + ((unsigned long long)pArg1->p18 / 32);
    pArg1->p18 = (void*)((unsigned long long)pArg1->p18 % 32);
}
