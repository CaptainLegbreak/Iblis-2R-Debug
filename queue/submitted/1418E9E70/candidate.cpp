// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418E9E70;
struct Object_1418E9E70
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x18];
    unsigned char n48;                  // 0x48
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418E9E70
void sub_00000001418E9E70(Object_1418E9E70* pArg1)
{
    if (!pArg1->n48)
    {
        FreeMemory_140727C50(pArg1->p10);
        FreeMemory_140727C50(pArg1->p18);
        FreeMemory_140727C50(pArg1->p20);
        FreeMemory_140727C50(pArg1->p28);
    }
}
