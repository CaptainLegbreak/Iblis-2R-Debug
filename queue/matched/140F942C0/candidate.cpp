// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F942C0;
struct Object_140F942C0_1;
struct Object_140F942C0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140F942C0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140486430(void*);   // 0x0000000140486430
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140F942C0
bool sub_0000000140F942C0(Object_140F942C0_1* pArg1, Object_140F942C0* pArg2)
{
    pArg2->n18 |= 32;
    memcpy(sub_0000000140486430(pArg1->p00), pArg2, 130);
    return true;
}
