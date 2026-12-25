// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1458012D0;
struct Object_1458012D0_1;
struct Object_1458012D0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1458012D0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_00000001458011A0(void*, void*);   // 0x00000001458011A0

// 0x00000001458012D0
void* sub_00000001458012D0(Object_1458012D0* pArg1, Object_1458012D0_1* pArg2)
{
    Erase(pArg1->p10, &pArg2->n30);
    sub_00000001458011A0(pArg1, pArg2);
    return pArg1;
}
