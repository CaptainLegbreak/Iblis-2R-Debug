// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143C97460;
struct Object_143C8E250;
struct Object_143C8E250_1;
struct Object_143C8E250_2;
struct Object_143C8E250_3;
struct Object_143C8E250_4;
struct Object_143C8E250_5;
struct Object_143C8E250_6;
struct Object_143C8E250_7;
struct Object_143C8E250
{
    char _unk0x00[0x2878];
    void* p2878;                        // 0x2878
};
struct Object_143C8E250_1
{
    long long _unk0x00[3];
};
struct Object_143C8E250_2
{
    long long _unk0x00[5];
};
struct Object_143C8E250_3
{
    long long _unk0x00[7];
};
struct Object_143C8E250_4
{
    long long _unk0x00[2];
};
struct Object_143C8E250_5
{
    long long _unk0x00[2];
};
struct Object_143C8E250_6
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_143C8E250_7
{
    long long _unk0x00[3];
};

extern char g_00000001485AC8BA[];   // 0x00000001485AC8BA
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140385710(void*);   // 0x0000000140385710
void* sub_0000000143C58460(void*);   // 0x0000000143C58460
void sub_0000000143C59370(void*);   // 0x0000000143C59370
void* sub_0000000143C904C0(void*, void*);   // 0x0000000143C904C0
void* sub_0000000143C94180(void*);   // 0x0000000143C94180
void* sub_0000000143C97460(Object_143C97460*, void*, int*, void*);   // 0x0000000143C97460
void* sub_0000000143C98050(void*);   // 0x0000000143C98050
void* sub_0000000143C98920(void*, void*, void*);   // 0x0000000143C98920
void sub_0000000143C98E30(void*, void*, void*);   // 0x0000000143C98E30
void* sub_0000000143C992D0(void*, int);   // 0x0000000143C992D0
void sub_0000000143C9A1D0(void*);   // 0x0000000143C9A1D0
void sub_0000000143C9C130(void*, void*, void*);   // 0x0000000143C9C130
void sub_0000000144863030(void*, void*, int, int, void*);   // 0x0000000144863030

// 0x0000000143C8E250
void sub_0000000143C8E250(Object_143C8E250* pArg1, int nArg2, void* pArg3)
{
    if (!pArg1->p2878)
    {
        Object_143C8E250_1 tLocal2;
        void* pLocal1 = &tLocal2;
        void* pLocal3 = sub_0000000140385710(pLocal1);
        char aLocal4[40];
        unsigned char nLocal5;
        String_143E5C680(aLocal4, g_00000001485AC8BA, (unsigned long long)Allocator_143E5C680(&nLocal5));
        sub_0000000143C9C130(pArg3, aLocal4, pLocal3);
        FreeBuffer(*(Buffer*)aLocal4);
        sub_0000000143C59370(pArg3);
        return;
    }
    void* pLocal6 = sub_0000000143C94180(pArg1->p2878);
    Object_143C8E250_2 tLocal8;
    void* pLocal7 = &tLocal8;
    Object_143C8E250_3 tLocal10;
    void* pLocal9 = &tLocal10;
    void* pLocal11 = sub_0000000143C904C0(pLocal7, sub_0000000143C97460((Object_143C97460*)pLocal9, sub_0000000143C58460(pArg3), &nArg2, pArg1));
    unsigned char nLocal13;
    void* pLocal12 = sub_0000000143C98050(&nLocal13);
    int nLocal14;
    sub_0000000143C992D0(&nLocal14, nArg2);
    Object_143C8E250_6 tLocal17;
    Object_143C8E250_5 tLocal15;
    *(Object_143C8E250_4*)(&tLocal17) = *(Object_143C8E250_4*)sub_0000000143C98920(&tLocal15, &nLocal14, (void*)(&nLocal14 + 1));
    *(Object_143C8E250_4*)(&tLocal17.n18) = *(Object_143C8E250_4*)(&tLocal17);
    Object_143C8E250_7 tLocal18;
    sub_0000000143C98E30(&tLocal18, &tLocal17.n18, pLocal12);
    sub_0000000144863030(pLocal6, &tLocal18, 0, 2, pLocal11);
    sub_0000000143C9A1D0(&tLocal18);
    sub_0000000143C59370(pArg3);
}
