// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140385960;
struct Object_143DA4830;
struct Object_143DA4830_1;
struct Object_143DA4830_2;
struct Object_143DA4830_3;
struct Object_143DA4830
{
    long long _unk0x00[5];
};
struct Object_143DA4830_1
{
    void* _unk0x00[5];
};
struct Object_143DA4830_2
{
    int n00;                            // 0x00
    int _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[4];
};
struct Object_143DA4830_3
{
    void* _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680
bool sub_0000000143E213A0(void*, void*, void*, void*);   // 0x0000000143E213A0

// 0x0000000143DA4830
void sub_0000000143DA4830(void* pArg1)
{
    Object_143DA4830 tLocal1;
    InlineString16(&tLocal1);
    Object_143DA4830_1 tLocal2;
    InlineString16(&tLocal2);
    void* pLocal3 = 0;
    if (sub_0000000143E213A0(pArg1, &tLocal1, &tLocal2, &pLocal3))
    {
        Object_143DA4830_2 tLocal4;
        sub_0000000140385960((Object_140385960*)(&tLocal4));
        tLocal4.n00 = 7;
        Erase(&tLocal4.n08, &tLocal2);
        unsigned char nLocal6;
        void* pLocal5 = Allocator_143E5C680(&nLocal6);
        void* pLocal7 = pLocal3;
        Object_143DA4830_3 tLocal8;
        String_143E5C680(&tLocal8, pLocal7, (unsigned long long)pLocal5);
        sub_0000000143C63680(&tLocal4, &tLocal8);
        FreeBuffer(*(Buffer*)(&tLocal8));
        sub_0000000140356AD0(&tLocal4);
    }
    FreeBuffer(*(Buffer*)(&tLocal2));
    FreeBuffer(*(Buffer*)(&tLocal1));
}
