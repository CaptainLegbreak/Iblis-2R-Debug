// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145805310;
struct Object_145805310_1;
struct Object_1458053A0;
struct Object_1458053A0_1;
struct Object_1458053A0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_1458053A0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000145805310(Object_145805310*, Object_145805310_1*);   // 0x0000000145805310

// 0x00000001458053A0
void* sub_00000001458053A0(Object_1458053A0* pArg1, Object_1458053A0_1* pArg2)
{
    Erase(&pArg1->n30, &pArg2->n30);
    sub_0000000145805310((Object_145805310*)pArg1, (Object_145805310_1*)pArg2);
    return pArg1;
}
