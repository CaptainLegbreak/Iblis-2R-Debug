// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14334E130;
struct Object_14334E130
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_00000001432FF9A0(void*, void*);   // 0x00000001432FF9A0
void sub_0000000143328CC0(void*, int);   // 0x0000000143328CC0
void* sub_000000014334D6A0(void*, void*);   // 0x000000014334D6A0
void sub_0000000143350640(void*, void*);   // 0x0000000143350640

// 0x000000014334E130
void sub_000000014334E130(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001432FF9A0(&nLocal1, sub_000000014334D6A0(pArg1, &nLocal2));
    Object_14334E130* pLocal3 = (Object_14334E130*)pArg2;
    sub_0000000143328CC0(&pLocal3->n20, 0);
    sub_0000000143350640(&nLocal1, pLocal3);
}
