// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E72C20;
struct Object_142E72C20_1;
struct Object_142E72C20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142E72C20_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142E72C20
void* sub_0000000142E72C20(Object_142E72C20_1* pArg1, Object_142E72C20* pArg2, int nArg3, int nArg4)
{
    return memcpy(pArg2->p08, pArg1->p00, (unsigned long long)pArg1->n08);
}
