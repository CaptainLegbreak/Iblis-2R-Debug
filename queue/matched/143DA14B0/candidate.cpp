// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140384160;
struct Object_143C6E290;
struct Object_143C6E2D0_2;
struct sub_0000000143CA1600_Record;
struct Object_143DA14B0;
struct Object_143DA14B0_1;
struct Object_143DA14B0_2;
struct Object_143DA14B0_3;
struct Object_143DA14B0_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    short _unk0x00[5];
};
struct Object_143DA14B0
{
    void* _unk0x00[3];
};
struct Object_143DA14B0_1
{
    char _unk0x00[0x510300];
    unsigned char n510300;
};
struct Object_143DA14B0_2
{
    void* _unk0x00[5];
};
struct Object_143DA14B0_3
{
    void* _unk0x00[5];
};
struct Object_143DA14B0_4
{
    long long _unk0x00[5];
};

extern void* g_0000000149C7D940;   // 0x0000000149C7D940
extern void* g_0000000149C7D948;   // 0x0000000149C7D948
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001408F9AF0(char*, LootFilterString*, long long*, unsigned char);   // 0x00000001408F9AF0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
int strtoul(void*, void*, int);   // 0x0000000143AAF7E0
void sub_0000000143C6E290(Object_143C6E290*, void*);   // 0x0000000143C6E290
void sub_0000000143C6E2D0(Object_143C6E2D0_2*, void*);   // 0x0000000143C6E2D0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DA3550(void*);   // 0x0000000143DA3550
void sub_0000000143DA36B0(void*);   // 0x0000000143DA36B0
void* sub_0000000143DA3710(void*, void*);   // 0x0000000143DA3710
void* sub_0000000143DA39B0(void*);   // 0x0000000143DA39B0

// 0x0000000143DA14B0
void sub_0000000143DA14B0(void* pArg1)
{
    Object_143DA14B0 tLocal1;
    sub_0000000143DA3550(&tLocal1);
    void* pLocal2 = &((Object_143DA14B0_1*)sub_0000000143CA1600())->n510300;
    sub_0000000143C6E290((Object_143C6E290*)pLocal2, &tLocal1);
    if (sub_0000000143DA39B0(&tLocal1) > (void*)0)
    {
        Object_143DA14B0_2 tLocal3;
        InlineString16(&tLocal3);
        if (sub_00000001408F9AF0((char*)pArg1, (LootFilterString*)(&tLocal3), 0, 1))
        {
            unsigned int nLocal4 = strtoul(c_str(&tLocal3), 0, 10);
            if ((void*)(unsigned long long)nLocal4 < sub_0000000143DA39B0(&tLocal1))
            {
                void* pLocal5 = &((Object_143DA14B0_1*)sub_0000000143CA1600())->n510300;
                void* pLocal6 = sub_0000000143DA3710(&tLocal1, (void*)(unsigned long long)nLocal4);
                sub_0000000143C6E2D0((Object_143C6E2D0_2*)pLocal5, pLocal6);
            }
            else
            {
                unsigned char nLocal8;
                void* pLocal7 = Allocator_143E5C680(&nLocal8);
                void* pLocal9 = StrGetStringByKey(Object_140384160(g_0000000149C7D948));
                Object_143DA14B0_3 tLocal10;
                String_143E5C680(&tLocal10, pLocal9, (unsigned long long)pLocal7);
                sub_00000001408F9CA0(&tLocal10);
                FreeBuffer(*(Buffer*)(&tLocal10));
            }
        }
        else
        {
            if (sub_0000000143DA39B0(&tLocal1) == (void*)1)
            {
                void* pLocal11 = &((Object_143DA14B0_1*)sub_0000000143CA1600())->n510300;
                void* pLocal12 = sub_0000000143DA3710(&tLocal1, 0);
                sub_0000000143C6E2D0((Object_143C6E2D0_2*)pLocal11, pLocal12);
            }
        }
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
    else
    {
        unsigned char nLocal14;
        void* pLocal13 = Allocator_143E5C680(&nLocal14);
        void* pLocal15 = StrGetStringByKey(Object_140384160(g_0000000149C7D940));
        Object_143DA14B0_4 tLocal16;
        String_143E5C680(&tLocal16, pLocal15, (unsigned long long)pLocal13);
        sub_00000001408F9CA0(&tLocal16);
        FreeBuffer(*(Buffer*)(&tLocal16));
    }
    sub_0000000143DA36B0(&tLocal1);
}
