// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145812700;
struct Object_145812700_1;
struct Object_145812700_2;
struct Object_145812700
{
    long long _unk0x00[5];
};
struct Object_145812700_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_145812700_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080

// 0x0000000145812700
void* sub_0000000145812700(void* pArg1, Object_145812700_1* pArg2)
{
    Object_145812700 tLocal1;
    sub_0000000140335390(pArg1, sub_00000001408F06E0(sub_000000014144B080(&tLocal1, &pArg2->n00, (void*)"."), &((Object_145812700_2*)(&pArg2->n28))->n00));
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
