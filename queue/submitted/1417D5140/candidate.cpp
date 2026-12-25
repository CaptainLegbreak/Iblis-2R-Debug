// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417D7800;
struct Object_1417D5140;
struct Object_1417D5140
{
    void* p00;                          // 0x00
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void sub_00000001417D7800(Object_1417D7800*);   // 0x00000001417D7800

// 0x00000001417D5140
void sub_00000001417D5140(Object_1417D5140* pArg1)
{
    sub_00000001417D7800((Object_1417D7800*)pArg1->p00);
    FreeMemory_140727C50(pArg1->p00);
    pArg1->p00 = 0;
}
