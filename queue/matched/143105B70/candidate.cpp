// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143105C90_1;
struct Object_143105C90_2;
struct Object_143105B70;
struct Object_143105B70
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
};

void sub_0000000143105C50(void*, void*, void*);   // 0x0000000143105C50
void sub_0000000143105C90(Object_143105C90_2*, Object_143105C90_1*);   // 0x0000000143105C90

// 0x0000000143105B70
void sub_0000000143105B70(Object_143105B70* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000143105C50(pArg1, pArg2, pArg1->p80);
    sub_0000000143105C90((Object_143105C90_2*)pArg1, (Object_143105C90_1*)pArg2);
}
