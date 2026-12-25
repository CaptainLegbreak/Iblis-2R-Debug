// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140384160;
struct Object_140385960;
struct Object_143C6BAA0;
struct sub_0000000143CA1600_Record;
struct Object_143DA0D90;
struct Object_143DA0D90_1;
struct Object_143DA0D90_2;
struct Object_143DA0D90_3;
struct Object_143DA0D90_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143DA0D90
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_143DA0D90_1
{
    long long _unk0x00[5];
};
struct Object_143DA0D90_2
{
    char _unk0x00[0x510300];
    unsigned char n510300;
};
struct Object_143DA0D90_3
{
    long long _unk0x00[5];
};
struct Object_143DA0D90_4
{
    long long _unk0x00[5];
};

extern char g_0000000148678C4F[];   // 0x0000000148678C4F
extern void* g_0000000149C7D8F0;   // 0x0000000149C7D8F0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001408F9AF0(char*, LootFilterString*, long long*, unsigned char);   // 0x00000001408F9AF0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool sub_000000014158F9C0();   // 0x000000014158F9C0
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
void sub_0000000143C63640(void*);   // 0x0000000143C63640
void* sub_0000000143C6BA80(void*);   // 0x0000000143C6BA80
bool sub_0000000143C6BAA0(Object_143C6BAA0*, void*, void*);   // 0x0000000143C6BAA0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143DA0D90
void sub_0000000143DA0D90(void* pArg1)
{
    Object_143DA0D90 tLocal1;
    sub_0000000140385960((Object_140385960*)(&tLocal1));
    tLocal1.n00 = 0;
    sub_0000000140387B90((LootFilterString*)(&tLocal1.n08), g_0000000148678C4F);
    Object_143DA0D90_1 tLocal2;
    InlineString16(&tLocal2);
    if (sub_00000001408F9AF0((char*)pArg1, (LootFilterString*)(&tLocal2), 0, 1))
    {
        void* pLocal3 = &((Object_143DA0D90_2*)sub_0000000143CA1600())->n510300;
        sub_0000000143C6BAA0((Object_143C6BAA0*)pLocal3, &tLocal2, &tLocal1);
    }
    else
    {
        sub_00000001415C2CC0(&tLocal1, sub_0000000143C6BA80(&((Object_143DA0D90_2*)sub_0000000143CA1600())->n510300));
    }
    switch (tLocal1.n00)
    {
    case 1:
    case 2:
    case 3:
    case 6:
    case 7:
        sub_0000000143C63640(&tLocal1);
        break;
    case 5:
    {
        if (sub_000000014158F9C0())
        {
                unsigned char nLocal5;
            void* pLocal4 = Allocator_143E5C680(&nLocal5);
            void* pLocal6 = StrGetStringByKey(Object_140384160(g_0000000149C7D8F0));
                Object_143DA0D90_3 tLocal7;
            String_143E5C680(&tLocal7, pLocal6, (unsigned long long)pLocal4);
            sub_00000001408F9CA0(&tLocal7);
            FreeBuffer(*(Buffer*)(&tLocal7));
        }
        else
        {
            sub_0000000143C63640(&tLocal1);
        }
        break;
    }
    default:
    {
            unsigned char nLocal9;
        void* pLocal8 = Allocator_143E5C680(&nLocal9);
        void* pLocal10 = StrGetStringByKey(Object_140384160(g_0000000149C7D8F0));
            Object_143DA0D90_4 tLocal11;
        String_143E5C680(&tLocal11, pLocal10, (unsigned long long)pLocal8);
        sub_00000001408F9CA0(&tLocal11);
        FreeBuffer(*(Buffer*)(&tLocal11));
    }
    }
    FreeBuffer(*(Buffer*)(&tLocal2));
    sub_0000000140356AD0(&tLocal1);
}
