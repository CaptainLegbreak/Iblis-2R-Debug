// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14305D470;
struct Object_14305D470
{
    void* p00;                          // 0x00
};

void* sub_00000001430B6450(void*);   // 0x00000001430B6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014305D470
void* sub_000000014305D470(Object_14305D470* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001430B6450(pArg1->p00);
    return memcpy(pArg2, pLocal1, 144);
}
