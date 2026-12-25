// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140384160;
struct Object_140385960;
struct Object_14039A230;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct sub_0000000143CA1600_Record;
struct Object_143DA0FF0;
struct Object_143DA0FF0_1;
struct Object_143DA0FF0_2;
struct Object_143DA0FF0_3;
struct Object_143DA0FF0_4;
struct Object_143DA0FF0_5;
struct Object_143DA0FF0_6;
struct Object_143DA0FF0_7;
struct Object_143DA0FF0_8;
struct Object_143DA0FF0_9;
struct Object_143DA0FF0_10;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143DA0FF0
{
    long long _unk0x00[5];
};
struct Object_143DA0FF0_1
{
    long long _unk0x00[5];
};
struct Object_143DA0FF0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_143DA0FF0_3
{
    char _unk0x00[0x510300];
    unsigned char n510300;              // at 0x510300
};
struct Object_143DA0FF0_4
{
    void* _unk0x00[2];
};
struct Object_143DA0FF0_5
{
    void* _unk0x00[2];
};
struct Object_143DA0FF0_6
{
    void* _unk0x00[2];
};
struct Object_143DA0FF0_7
{
    void* _unk0x00[2];
};
struct Object_143DA0FF0_8
{
    void* _unk0x00[6];
};
struct Object_143DA0FF0_9
{
    long long _unk0x00[5];
};
struct Object_143DA0FF0_10
{
    long long _unk0x00[5];
};

extern void* g_0000000149C7D8E8;   // 0x0000000149C7D8E8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
bool sub_00000001408F9AF0(char*, LootFilterString*, long long*, unsigned char);   // 0x00000001408F9AF0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte
void sub_0000000143C6CE80(void*, void*);   // 0x0000000143C6CE80
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143DA0FF0
void sub_0000000143DA0FF0(void* pArg1)
{
    Object_143DA0FF0 tLocal1;
    InlineString16(&tLocal1);
    long long nLocal2 = 0;
    if (sub_00000001408F9AF0((char*)pArg1, (LootFilterString*)(&tLocal1), &nLocal2, 1))
    {
        bool nLocal3 = sub_0000000140363840(&tLocal1) > (void*)15;
        Object_143DA0FF0_1 tLocal4;
        String_000000014005D040(&tLocal1, substr((Object_14039A230*)(&tLocal1), &tLocal4, 0, (void*)15));
        FreeBuffer(*(Buffer*)(&tLocal4));
        Object_143DA0FF0_2 tLocal5;
        sub_0000000140385960((Object_140385960*)(&tLocal5));
        tLocal5.n00 = 2;
        Erase(&tLocal5.n08, &tLocal1);
        void* pLocal6 = &((Object_143DA0FF0_3*)sub_0000000143CA1600())->n510300;
        sub_0000000143C6CE80(pLocal6, &tLocal5);
        if (nLocal3)
        {
            void* pLocal7 = sub_00000001415BA5F0();
            Object_143DA0FF0_4 tLocal9;
            void* pLocal8 = &tLocal9;
            void* pLocal10 = sub_00000001404AAC00((Object_1404AAC00*)pLocal8);
            Object_143DA0FF0_5 tLocal12;
            void* pLocal11 = &tLocal12;
            void* pLocal13 = sub_00000001404AAC00((Object_1404AAC00*)pLocal11);
            Object_143DA0FF0_6 tLocal15;
            void* pLocal14 = &tLocal15;
            void* pLocal16 = sub_00000001404AAC00((Object_1404AAC00*)pLocal14);
            Object_143DA0FF0_7 tLocal18;
            void* pLocal17 = &tLocal18;
            void* pLocal19 = sub_00000001404AAC00((Object_1404AAC00*)pLocal17);
            Object_143DA0FF0_8 tLocal21;
            void* pLocal20 = &tLocal21;
            void* pLocal22 = sub_00000001404AAC70((Object_1404AAC70*)pLocal20, (Object_1404AAC70_1*)(&tLocal5));
            unsigned char nLocal24;
            void* pLocal23 = Allocator_143E5C680(&nLocal24);
            void* pLocal25 = StrGetStringByKey(Object_140384160((void*)"MaxChannelLengthMessage"));
            Object_143DA0FF0_9 tLocal26;
            String_143E5C680(&tLocal26, pLocal25, (unsigned long long)pLocal23);
            sub_00000001415BA7C0((Object_14055F7C0*)pLocal7, &tLocal26, 37, 0, (int*)pLocal22, pLocal19, pLocal16, pLocal13, pLocal10, 0);
            FreeBuffer(*(Buffer*)(&tLocal26));
        }
        sub_0000000140356AD0(&tLocal5);
    }
    else
    {
        unsigned char nLocal28;
        void* pLocal27 = Allocator_143E5C680(&nLocal28);
        void* pLocal29 = StrGetStringByKey(Object_140384160(g_0000000149C7D8E8));
        Object_143DA0FF0_10 tLocal30;
        String_143E5C680(&tLocal30, pLocal29, (unsigned long long)pLocal27);
        sub_00000001408F9CA0(&tLocal30);
        FreeBuffer(*(Buffer*)(&tLocal30));
    }
    FreeBuffer(*(Buffer*)(&tLocal1));
}
