// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14379ECC0;
struct Object_143505150;
struct Object_143505150
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
struct Base_143505150
{
    Base_143505150(void*, int, int, int, int);   // 0x000000014379ECC0
    ~Base_143505150();   // 0x000000014379EDC0
    char a00[152];
};
struct Member_143505150_98
{
    Member_143505150_98();   // 0x000000014046CB80
    ~Member_143505150_98();   // 0x0000000000000001
    char a00[8];
};
struct Class_143505150 : Base_143505150
{
    Class_143505150(void* pArg2, int nArg3, int nArg4);
    Member_143505150_98 m98;
};

// 0x0000000143505150
Class_143505150::Class_143505150(void* pArg2, int nArg3, int nArg4)
    : Base_143505150(pArg2, (int)(long long)sub_0000000140343850((void*)328, (void*)8), 8, nArg3, nArg4),
      m98()
{

}
