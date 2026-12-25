// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143937E40;
struct Object_143853D00;
struct Object_143853D00_1;
struct Object_143853D00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
};
struct Object_143853D00_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143840A50(void*);   // 0x0000000143840A50
int sub_0000000143854010(void*, void*);   // 0x0000000143854010
void* sub_0000000143937E40(Object_143937E40*);   // 0x0000000143937E40

// 0x0000000143853D00
int sub_0000000143853D00(Object_143853D00* pArg1)
{
    return sub_0000000143854010(sub_0000000143840A50(sub_0000000143937E40((Object_143937E40*)pArg1->p08)), &((Object_143853D00_1*)(&pArg1->n18))->n00);
}
