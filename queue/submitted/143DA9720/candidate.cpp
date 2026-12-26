// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_143DBB630;
struct Object_143DA9720;
struct Object_143DA9720_1;
struct Object_143DA9720_2;
struct Object_143DA9720
{
    void* _unk0x00[2];
};
struct Object_143DA9720_1
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
};
struct Object_143DA9720_2
{
    char _unk0x00[0x50CAE8];
    unsigned char n50CAE8;              // 0x50CAE8
    char _unk0x50CAE9[0xA7];
    unsigned char n50CB90;              // 0x50CB90
    char _unk0x50CB91[0x67];
    unsigned char n50CBF8;              // 0x50CBF8
};

struct Temp_143DB7F70
{
    Temp_143DB7F70(void*, void* const&);   // 0x0000000143DB55A0
    // iblis: differs a constructor
    ~Temp_143DB7F70();   // 0x0000000143DB7F70
    void* aData[1];
};
Temp_143DB7F70 Made_143DB5650(void* const&);   // 0x0000000143DB5650
// iblis: differs a constructor
extern char g_00000001486B4968[];   // 0x00000001486B4968
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_000000014197C4A0();   // 0x000000014197C4A0
void sub_0000000143DAE440(void*, void*);   // 0x0000000143DAE440
void* sub_0000000143DB0740(void*);   // 0x0000000143DB0740
void* sub_0000000143DB6190(void*);   // 0x0000000143DB6190
void sub_0000000143DB8450(void*);   // 0x0000000143DB8450
bool sub_0000000143DBB630(Object_143DBB630*, void*, int, int);   // 0x0000000143DBB630
void sub_000000014488CA10(void*, void*, void*);   // 0x000000014488CA10

namespace D2BackendServices { namespace BGS { namespace BGSInterface { void TryAccountLogin(Object_143DA9720_2* pArg1); }}}
// 0x0000000143DA9720
void D2BackendServices::BGS::BGSInterface::TryAccountLogin(Object_143DA9720_2* pArg1)
{
    Object_143DA9720 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001486B4968, 1);
    int nLocal2 = 2;
    Object_143DA9720_1 tLocal3;
    tLocal3.p08 = &pArg1->n50CBF8;
    if (sub_0000000143DBB630((Object_143DBB630*)tLocal3.p08, &nLocal2, 3, 5))
    {
        sub_0000000143DAE440(&tLocal3, (void*)&(const Temp_143DB7F70&)(!sub_000000014197C4A0() ? Temp_143DB7F70(&pArg1->n50CB90, pArg1) : Made_143DB5650(pArg1)));
        void* pLocal4 = sub_0000000143DB0740(pArg1);
        void* pLocal5 = sub_0000000143DB6190(&tLocal3);
        sub_000000014488CA10(pLocal4, &pArg1->n50CAE8, pLocal5);
        sub_0000000143DB8450(&tLocal3);
    }
    sub_000000014033AAB0(&tLocal1);
}
