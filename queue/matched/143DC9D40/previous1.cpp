// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140384160;
struct Object_143DC9D40;
struct Object_143DC9D40_1;
struct Object_143DC9D40_2;
struct Object_143DC9D40_1;
struct Object_143DC9D40_4;
struct Object_143DC9D40_1;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143DC9D40
{
    long long _unk0x00[5];
};
struct Object_143DC9D40_1
{
    long long _unk0x00[5];
};
struct Object_143DC9D40_2
{
    void* _unk0x00[5];
};
struct Object_143DC9D40_4
{
    void* _unk0x00[5];
};

extern void* g_00000001486EF190;   // 0x00000001486EF190
extern void* g_0000000149C7E8A0;   // 0x0000000149C7E8A0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
void* sub_0000000143798610(void*, unsigned long long, int);   // 0x0000000143798610
void* sub_0000000143C5CE60();   // 0x0000000143C5CE60
bool sub_0000000143DC9F80(void*, void*);   // 0x0000000143DC9F80
void sub_0000000143DC9FC0(void*, void*, void*);   // 0x0000000143DC9FC0

// 0x0000000143DC9D40
void sub_0000000143DC9D40(void* pArg1)
{
    Object_143DC9D40 tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = (void*)sub_0000000143794CB0();
    int nLocal3 = sub_0000000143794FC0();
    void* pLocal4 = pLocal2;
    Object_143DC9D40_2 tLocal5;
    Object_143DC9D40_1 tLocal6;
    tLocal6 = *(Object_143DC9D40_1*)sub_0000000143798610(&tLocal5, (unsigned long long)pLocal4, nLocal3);
    char aLocal7[32];
    sub_0000000143DC9FC0(aLocal7, (void*)"%H:%M:%S", &tLocal6);
    void* pLocal8 = sub_0000000143C5CE60();
    if (sub_0000000143DC9F80(pLocal8, g_00000001486EF190))
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal1), aLocal7);
    }
    else
    {
        Object_143DC9D40_4 tLocal9;
        Object_143DC9D40_1 tLocal10;
        tLocal10 = *(Object_143DC9D40_1*)sub_0000000143798610(&tLocal9, (unsigned long long)pLocal8, 0);
        char aLocal11[32];
        sub_0000000143DC9FC0(aLocal11, (void*)"%H:%M:%S", &tLocal10);
        sub_00000001404109E0(&tLocal1, StrGetStringByKey(Object_140384160(g_0000000149C7E8A0)), aLocal7, aLocal11);
    }
    sub_00000001408F9CA0(&tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
