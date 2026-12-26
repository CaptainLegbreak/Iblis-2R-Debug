// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140384160;
struct Object_140385960;
struct Object_141691F40;
struct Object_1416935D0_1;
struct Object_143C6A420;
struct Object_143C6A420_1;
struct Object_143C6A4E0;
struct Object_143DC4FD0;
struct Object_143DC4FD0_1;
struct Object_143DC4FD0_2;
struct Object_143DC4FD0_3;
struct Object_143DC4FD0_4;
struct Object_143DC4FD0_5;
struct Object_143DC4FD0_6;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143DC4FD0
{
    void* _unk0x00[3];
};
struct Object_143DC4FD0_1
{
    long long _unk0x00[5];
};
struct Object_143DC4FD0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_143DC4FD0_3
{
    char _unk0x00[0x208];
    unsigned char n208;                 // 0x208
};
struct Object_143DC4FD0_4
{
    long long _unk0x00[65];
};
struct Object_143DC4FD0_5
{
    long long _unk0x00[5];
};
struct Object_143DC4FD0_6
{
    long long _unk0x00[5];
};

extern char g_00000001486BC10F[];   // 0x00000001486BC10F
extern void* g_0000000149C7E660;   // 0x0000000149C7E660
extern void* g_0000000149C7E6A0;   // 0x0000000149C7E6A0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_000000014168FEE0(void*);   // 0x000000014168FEE0
void sub_0000000141691ED0(void*);   // 0x0000000141691ED0
void sub_0000000141691F40(Object_141691F40*);   // 0x0000000141691F40
void* sub_00000001416932A0(void*);   // 0x00000001416932A0
void* sub_00000001416935D0(Object_1416935D0_1*);   // 0x00000001416935D0
void* sub_0000000143C52E30(void*);   // 0x0000000143C52E30
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680
void* sub_0000000143C6A420(Object_143C6A420*, Object_143C6A420_1*);   // 0x0000000143C6A420
void* sub_0000000143C6A4C0(void*);   // 0x0000000143C6A4C0
void* sub_0000000143C6A4E0(Object_143C6A4E0*);   // 0x0000000143C6A4E0
bool sub_0000000143DC64D0(void*);   // 0x0000000143DC64D0

// 0x0000000143DC4FD0
void sub_0000000143DC4FD0(void* pArg1)
{
    if (pArg1 && (char)((unsigned char*)pArg1)[0])
    {
        Object_143DC4FD0 tLocal1;
        sub_000000014168FEE0(&tLocal1);
        sub_0000000143C52E30(&tLocal1);
        if (!sub_0000000143DC64D0(&tLocal1))
        {
            Object_143DC4FD0_1 tLocal2;
            unsigned char nLocal3;
            String_143E5C680(&tLocal2, pArg1, (unsigned long long)Allocator_143E5C680(&nLocal3));
            Object_143DC4FD0_2 tLocal4;
            sub_0000000140385960((Object_140385960*)(&tLocal4));
            Object_143DC4FD0_3* pLocal5 = (Object_143DC4FD0_3*)sub_00000001416932A0(&tLocal1);
            for (; pLocal5 != sub_00000001416935D0((Object_1416935D0_1*)(&tLocal1)); pLocal5 = (Object_143DC4FD0_3*)(&pLocal5->n208))
            {
                Object_143DC4FD0_4 tLocal6;
                sub_0000000143C6A420((Object_143C6A420*)(&tLocal6), (Object_143C6A420_1*)pLocal5);
                if (!sub_00000001403975D0(sub_0000000143C6A4C0(&tLocal6)))
                {
                    tLocal4.n00 = 7;
                    Erase(&tLocal4.n08, sub_0000000143C6A4C0(&tLocal6));
                }
                else
                {
                    if (!sub_00000001403975D0(sub_0000000143C6A4E0((Object_143C6A4E0*)(&tLocal6))))
                    {
                        tLocal4.n00 = 6;
                        Erase(&tLocal4.n08, sub_0000000143C6A4E0((Object_143C6A4E0*)(&tLocal6)));
                    }
                    else
                    {
                        tLocal4.n00 = 0;
                        sub_0000000140387B90((LootFilterString*)(&tLocal4.n08), g_00000001486BC10F);
                    }
                }
                sub_0000000143C63680(&tLocal4, &tLocal2);
                sub_0000000141691F40((Object_141691F40*)(&tLocal6));
            }
            sub_0000000140356AD0(&tLocal4);
            FreeBuffer(*(Buffer*)(&tLocal2));
        }
        else
        {
            unsigned char nLocal8;
            void* pLocal7 = Allocator_143E5C680(&nLocal8);
            void* pLocal9 = StrGetStringByKey(Object_140384160(g_0000000149C7E6A0));
            Object_143DC4FD0_5 tLocal10;
            String_143E5C680(&tLocal10, pLocal9, (unsigned long long)pLocal7);
            sub_00000001408F9CA0(&tLocal10);
            FreeBuffer(*(Buffer*)(&tLocal10));
        }
        sub_0000000141691ED0(&tLocal1);
        return;
    }
    unsigned char nLocal12;
    void* pLocal11 = Allocator_143E5C680(&nLocal12);
    void* pLocal13 = StrGetStringByKey(Object_140384160(g_0000000149C7E660));
    Object_143DC4FD0_6 tLocal14;
    String_143E5C680(&tLocal14, pLocal13, (unsigned long long)pLocal11);
    sub_00000001408F9CA0(&tLocal14);
    FreeBuffer(*(Buffer*)(&tLocal14));
}
