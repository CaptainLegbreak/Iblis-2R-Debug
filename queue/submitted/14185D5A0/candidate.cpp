// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14185D5A0;
struct Object_14185D5A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void sub_000000014185ABE0(void*);   // 0x000000014185ABE0

// 0x000000014185D5A0
void sub_000000014185D5A0(Object_14185D5A0* pArg1)
{
    FreeMemory_140727C50(pArg1->p00);
    FreeMemory_140727C50(pArg1->p08);
    FreeMemory_140727C50(pArg1->p10);
    FreeMemory_140727C50(pArg1->p18);
    sub_000000014185ABE0(pArg1);
}
