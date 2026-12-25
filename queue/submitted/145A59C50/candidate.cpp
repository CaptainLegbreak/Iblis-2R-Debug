// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_145A59C50;
struct Object_145A59C50_1;
struct Object_145A59C50
{
    long long _unk0x00[5];
};
struct Object_145A59C50_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2B];
    int n7C;                            // 0x7C
};

void* sub_0000000143834730(void*, void*);   // 0x0000000143834730

struct Value_145A59C50_1
{
    ~Value_145A59C50_1();   // 0x0000000140886B70
    long long _unk0x00[5];
};
Value_145A59C50_1 sub_0000000143833CA0(void*, unsigned char);   // 0x0000000143833CA0

// 0x0000000145A59C50
void sub_0000000145A59C50(Object_145A59C50_1* pArg1)
{
    sub_0000000143834730(&pArg1->n50, (void*)&(const Value_145A59C50_1&)sub_0000000143833CA0((void*)(long long)pArg1->n7C, 32));
}
