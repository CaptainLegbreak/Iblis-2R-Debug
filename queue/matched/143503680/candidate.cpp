// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_14379ECC0;
struct Object_143503680;
struct Object_143503680
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
struct Base_143503680
{
    Base_143503680(void*, int, int, int, int);   // 0x000000014379ECC0
    ~Base_143503680();   // 0x000000014379EDC0
    char a00[152];
};
struct Member_143503680_98
{
    Member_143503680_98();   // 0x000000014046CB80
    ~Member_143503680_98();   // 0x0000000000000001
    char a00[8];
};
struct Class_143503680 : Base_143503680
{
    Class_143503680(void* pArg2, int nArg3, int nArg4);
    Member_143503680_98 m98;
};

// 0x0000000143503680
Class_143503680::Class_143503680(void* pArg2, int nArg3, int nArg4)
    : Base_143503680(pArg2, (int)(long long)sub_0000000140343850((void*)336, (void*)8), 8, nArg3, nArg4),
      m98()
{

}
