// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Object_1415EC9C0;
struct Object_143F2DDE0;
struct Object_143F2E850;
struct Object_143FB36B0;
struct Object_143F2D9F0;
struct Object_143F2D9F0_1;
struct Object_143F2D9F0_2;
struct Object_143F2D9F0
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x277];
    void* p3E0;                         // 0x3E0
    void* p3E8;                         // 0x3E8
    char _unk0x3F0[0xC];
    int n3FC;                           // 0x3FC
};
struct Object_143F2D9F0_1
{
    long long _unk0x00[5];
};
struct Object_143F2D9F0_2
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140479B10(void*, void*);   // 0x0000000140479B10
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415EB2B0(Object_1415EC9C0*, int, unsigned char);   // 0x00000001415EB2B0
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
void sub_0000000143F2DDE0(Object_143F2DDE0*);   // 0x0000000143F2DDE0
void sub_0000000143F2DED0(void*, int);   // 0x0000000143F2DED0
void sub_0000000143F2E850(Object_143F2E850*, int);   // 0x0000000143F2E850
bool sub_0000000143F31BA0(void*);   // 0x0000000143F31BA0
void* sub_0000000143F31C10(void*);   // 0x0000000143F31C10
void sub_0000000143FB36B0(Object_143FB36B0*, void*);   // 0x0000000143FB36B0

// 0x0000000143F2D9F0
void sub_0000000143F2D9F0(Object_143F2D9F0* pArg1, void* pArg2, int nArg3)
{
    if (!sub_0000000143F31BA0(&pArg1->n168) || !pArg2)
    {
        return;
    }
    void* pLocal1 = sub_0000000143F31C10(&pArg1->n168);
    sub_0000000143FB36B0((Object_143FB36B0*)pLocal1, pArg2);
    sub_0000000143F2E850((Object_143F2E850*)pArg1, nArg3);
    sub_0000000143F2DDE0((Object_143F2DDE0*)pArg1);
    if (pArg1->p3E8 && pArg2)
    {
        void* pLocal2 = pArg1->p3E8;
        Object_143F2D9F0_1 tLocal4;
        void* pLocal3 = sub_0000000140479B10(pArg2, &tLocal4);
        Object_143F2D9F0_2 tLocal5;
        ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal5);
        sub_0000000141603830(pLocal2, &tLocal5);
        FreeBuffer(*(Buffer*)(&tLocal4));
    }
    if (pArg1->p3E0)
    {
        void* pLocal6 = pArg1->p3E0;
        sub_00000001415EB2B0((Object_1415EC9C0*)pLocal6, pArg1->n3FC, 0);
        sub_0000000143F2DED0(pArg1, 0);
        sub_0000000143F2DED0(pArg1, 1);
    }
    sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
}
