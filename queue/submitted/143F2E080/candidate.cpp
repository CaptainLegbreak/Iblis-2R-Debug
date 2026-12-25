// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_140384120_1;
struct Object_14072C2D0;
struct Object_1415DAAE0;
struct Object_143F2E080;
struct Object_143F2E080_1;
struct Object_143F2E080_2;
struct Object_143F2E080
{
    char _unk0x00[0x3E8];
    void* p3E8;                         // 0x3E8
    void* p3F0;                         // 0x3F0
    unsigned char n3F8;                 // 0x3F8
};
struct Object_143F2E080_1
{
    void* _unk0x00[2];
};
struct Object_143F2E080_2
{
    long long _unk0x00[6];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};
bool sub_00000001406B9A50(void*);   // 0x00000001406B9A50
void* sub_000000014072C2D0(Object_14072C2D0*, void*);   // 0x000000014072C2D0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void* sub_0000000140C55310(void*, Object_140384120_1*);   // 0x0000000140C55310
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void* sub_0000000143C7D7D0(void*);   // 0x0000000143C7D7D0

// 0x0000000143F2E080
void sub_0000000143F2E080(Object_143F2E080* pArg1)
{
    if (!pArg1->p3F0 || !pArg1->p3E8)
    {
        return;
    }
    void* pLocal1 = sub_00000001408F4AF0(pArg1->p3E8);
    Object_143F2E080_1 tLocal2;
    ((sub_00000001403C03E0_Pair*)pLocal1)->Make(&tLocal2);
    Object_143F2E080_2 tLocal3;
    sub_0000000140C55310(&tLocal3, (Object_140384120_1*)(&tLocal2));
    if (!sub_00000001406B9A50(&tLocal3))
    {
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p3F0);
        pArg1->n3F8 = 1;
    }
    else
    {
        void* pLocal4 = pArg1->p3F0;
        void* pLocal5 = sub_0000000143C7D7D0(&tLocal3);
        sub_000000014072C2D0((Object_14072C2D0*)pLocal4, pLocal5);
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p3F0);
        pArg1->n3F8 = 0;
    }
    ((sub_0000000149E89E30_Static*)(&tLocal3))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
}
