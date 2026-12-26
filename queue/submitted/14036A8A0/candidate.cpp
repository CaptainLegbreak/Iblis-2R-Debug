// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_1403837F0;
struct Object_140481D00_2;
struct Object_14036A8A0;
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
struct Object_14036A8A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x9];
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x13C];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140380360(void*);   // 0x0000000140380360
bool sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs the caller takes one byte
void sub_0000000140481D00(Object_140481D00_2*);   // 0x0000000140481D00
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30

// 0x000000014036A8A0
void sub_000000014036A8A0(void* pArg1)
{
    Object_14036A8A0 tLocal1 = {};
    tLocal1.n01 = 1;
    tLocal1.n00 = (unsigned char)sub_0000000140381860(Made_1403837F0(21));
    bcStrCopy(&tLocal1.n0B, (unsigned long long)(unsigned int)sub_0000000140380360(&tLocal1.n0B), c_str(pArg1));
    sub_0000000140481D00((Object_140481D00_2*)(&tLocal1));
    ((Inner_141321170*)pArg1)->Inner_141321170::~Inner_141321170();
}
