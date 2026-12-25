// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140384160;
struct Object_140385960;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_143C6BAA0;
struct sub_0000000143CA1600_Record;
struct Object_143DA0920;
struct Object_143DA0920_1;
struct Object_143DA0920_2;
struct Object_143DA0920_3;
struct Object_143DA0920_4;
struct Object_143DA0920_5;
struct Object_143DA0920_6;
struct Object_143DA0920_7;
struct Object_143DA0920_8;
struct Object_143DA0920_9;
struct Object_143DA0920
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
};
struct Object_143DA0920_1
{
    char _unk0x00[0x510300];
    unsigned char n510300;              // at 0x510300
};
struct Object_143DA0920_2
{
    long long _unk0x00[5];
};
struct Object_143DA0920_3
{
    void* _unk0x00[2];
};
struct Object_143DA0920_4
{
    void* _unk0x00[2];
};
struct Object_143DA0920_5
{
    void* _unk0x00[2];
};
struct Object_143DA0920_6
{
    void* _unk0x00[2];
};
struct Object_143DA0920_7
{
    void* _unk0x00[6];
};
struct Object_143DA0920_8
{
    void* _unk0x00[2];
};
struct Object_143DA0920_9
{
    void* _unk0x00[2];
};

extern void* g_0000000149C7D8E8;   // 0x0000000149C7D8E8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* substr(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
bool sub_00000001408F9AF0(char*, LootFilterString*, long long*, unsigned char);   // 0x00000001408F9AF0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680
bool sub_0000000143C6BAA0(Object_143C6BAA0*, void*, void*);   // 0x0000000143C6BAA0
bool sub_0000000143C6BC70(void*, void*, void*);   // 0x0000000143C6BC70
void sub_0000000143C6CE80(void*, void*);   // 0x0000000143C6CE80
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143DA0920
void sub_0000000143DA0920(void* pArg1)
{
    Object_143DA0920 tLocal1;
    InlineString16(&tLocal1);
    long long nLocal2 = 0;
    if (sub_00000001408F9AF0((char*)pArg1, (LootFilterString*)(&tLocal1), &nLocal2, 1))
    {
        bool nLocal3 = sub_0000000140363840(&tLocal1) > (void*)15;
        char aLocal4[40];
        String_000000014005D040(&tLocal1, substr(&tLocal1, aLocal4, 0, (void*)15));
        FreeBuffer(*(Buffer*)aLocal4);
        sub_0000000140385960((Object_140385960*)(&tLocal1.n28));
        void* pLocal5 = &((Object_143DA0920_1*)sub_0000000143CA1600())->n510300;
        if (sub_0000000143C6BAA0((Object_143C6BAA0*)pLocal5, &tLocal1, &tLocal1.n28))
        {
            unsigned char nLocal7;
            void* pLocal6 = Allocator_143E5C680(&nLocal7);
            void* pLocal8 = (void*)nLocal2;
            char aLocal9[40];
            String_143E5C680(aLocal9, pLocal8, (unsigned long long)pLocal6);
            sub_0000000143C63680(&tLocal1.n28, aLocal9);
            FreeBuffer(*(Buffer*)aLocal9);
        }
        else
        {
            void* pLocal10 = &((Object_143DA0920_1*)sub_0000000143CA1600())->n510300;
            if (sub_0000000143C6BC70(pLocal10, &tLocal1, &tLocal1.n28))
            {
                void* pLocal11 = &((Object_143DA0920_1*)sub_0000000143CA1600())->n510300;
                sub_0000000143C6CE80(pLocal11, &tLocal1.n28);
            }
            else
            {
                tLocal1.n28 = 1;
                Object_143DA0920_2 tLocal12;
                Erase(&tLocal12, &tLocal1);
                void* pLocal13 = &((Object_143DA0920_1*)sub_0000000143CA1600())->n510300;
                sub_0000000143C6CE80(pLocal13, &tLocal1.n28);
                if (nLocal3)
                {
                    void* pLocal14 = sub_00000001415BA5F0();
                    Object_143DA0920_3 tLocal16;
                    void* pLocal15 = &tLocal16;
                    void* pLocal17 = sub_00000001404AAC00((Object_1404AAC00*)pLocal15);
                    Object_143DA0920_4 tLocal19;
                    void* pLocal18 = &tLocal19;
                    void* pLocal20 = sub_00000001404AAC00((Object_1404AAC00*)pLocal18);
                    Object_143DA0920_5 tLocal22;
                    void* pLocal21 = &tLocal22;
                    void* pLocal23 = sub_00000001404AAC00((Object_1404AAC00*)pLocal21);
                    Object_143DA0920_6 tLocal25;
                    void* pLocal24 = &tLocal25;
                    void* pLocal26 = sub_00000001404AAC00((Object_1404AAC00*)pLocal24);
                    Object_143DA0920_7 tLocal28;
                    void* pLocal27 = &tLocal28;
                    void* pLocal29 = sub_00000001404AAC70((Object_1404AAC70*)pLocal27, (Object_1404AAC70_1*)(&tLocal1.n28));
                    unsigned char nLocal31;
                    void* pLocal30 = Allocator_143E5C680(&nLocal31);
                    Object_143DA0920_8 tLocal33;
                    void* pLocal32 = &tLocal33;
                    void* pLocal34 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal32, (void*)"MaxChannelLengthMessage"));
                    char aLocal35[39];
                    String_143E5C680(aLocal35, pLocal34, (unsigned long long)pLocal30);
                    sub_00000001415BA7C0((Object_14055F7C0*)pLocal14, aLocal35, 37, 0, (int*)pLocal29, pLocal26, pLocal23, pLocal20, pLocal17, 0);
                    FreeBuffer(*(Buffer*)aLocal35);
                }
            }
        }
        sub_0000000140356AD0(&tLocal1.n28);
    }
    else
    {
        unsigned char nLocal37;
        void* pLocal36 = Allocator_143E5C680(&nLocal37);
        Object_143DA0920_9 tLocal39;
        void* pLocal38 = &tLocal39;
        void* pLocal40 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal38, g_0000000149C7D8E8));
        char aLocal41[40];
        String_143E5C680(aLocal41, pLocal40, (unsigned long long)pLocal36);
        sub_00000001408F9CA0(aLocal41);
        FreeBuffer(*(Buffer*)aLocal41);
    }
    FreeBuffer(*(Buffer*)(&tLocal1));
}
