// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143984960;
struct Object_143984960_1;
struct Object_143984960
{
    char _unk0x00[0x8];
    Object_143984960_1* p08;            // 0x08
};
struct Object_143984960_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_0000000143985A80(void*, void*);   // 0x0000000143985A80
void sub_0000000143992CB0(void*, void*);   // 0x0000000143992CB0
void* sub_00000001439B47E0(void*);   // 0x00000001439B47E0

// 0x0000000143984960
void sub_0000000143984960(Object_143984960* pArg1, void* pArg2)
{
    sub_0000000143985A80(pArg1->p08, sub_00000001439B47E0(pArg2));
    sub_0000000143992CB0(&pArg1->p08->n20, &pArg2);
}
