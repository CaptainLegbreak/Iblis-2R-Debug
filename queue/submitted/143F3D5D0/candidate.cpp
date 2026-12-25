// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_140384120_1;
struct Object_14072C2D0;
struct Object_1415DAAE0;
struct Object_143F3D5D0;
struct Object_143F3D5D0_1;
struct Object_143F3D5D0_2;
struct Object_143F3D5D0
{
    char _unk0x00[0x2B8];
    void* p2B8;                         // 0x2B8
    void* p2C0;                         // 0x2C0
};
struct Object_143F3D5D0_1
{
    void* _unk0x00[2];
};
struct Object_143F3D5D0_2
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

// 0x0000000143F3D5D0
void sub_0000000143F3D5D0(Object_143F3D5D0* pArg1)
{
    void* pLocal1 = sub_00000001408F4AF0(pArg1->p2B8);
    Object_143F3D5D0_1 tLocal2;
    ((sub_00000001403C03E0_Pair*)pLocal1)->Make(&tLocal2);
    Object_143F3D5D0_2 tLocal3;
    sub_0000000140C55310(&tLocal3, (Object_140384120_1*)(&tLocal2));
    if (!sub_00000001406B9A50(&tLocal3))
    {
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p2C0);
    }
    else
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p2C0);
        void* pLocal4 = pArg1->p2C0;
        void* pLocal5 = sub_0000000143C7D7D0(&tLocal3);
        sub_000000014072C2D0((Object_14072C2D0*)pLocal4, pLocal5);
    }
    ((sub_0000000149E89E30_Static*)(&tLocal3))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
}
