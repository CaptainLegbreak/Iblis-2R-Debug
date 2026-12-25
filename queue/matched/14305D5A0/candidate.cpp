// The code of 0x000000014305D470 with other addresses and constants; the names are placeholders.
struct Object_14305D5A0;
struct Object_14305D5A0
{
    void* p00;                          // 0x00
};

void* sub_00000001430B6F80(void*);   // 0x00000001430B6F80
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014305D5A0
void* sub_000000014305D5A0(Object_14305D5A0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001430B6F80(pArg1->p00);
    return memcpy(pArg2, pLocal1, 0x140);
}
