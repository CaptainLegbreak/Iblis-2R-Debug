// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_1415B02A0_1;
struct Object_1415DAAE0;
struct Object_14402A430;
struct Object_14402A430_1;
struct Object_14402A430
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    void* p2A8;                         // 0x2A8
};
struct Object_14402A430_1
{
    void* _unk0x00[2];
};

struct Temp_1404772F0
{
    ~Temp_1404772F0();   // 0x00000001404772F0
    alignas(8) char aData[32];
};
struct Maker_1419D0840
{
    Temp_1404772F0 Make(int, void*);   // 0x00000001419D0840
    // iblis: differs a constructor
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
bool sub_0000000140C54D30(void*, unsigned char);   // 0x0000000140C54D30
bool sub_0000000140F87660(void*);   // 0x0000000140F87660
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
int sub_000000014199C060();   // 0x000000014199C060
void* sub_00000001419CF9F0();   // 0x00000001419CF9F0

// 0x000000014402A430
void sub_000000014402A430(Object_14402A430* pArg1)
{
    void* pLocal1 = sub_00000001408F4AF0(pArg1->p2A0);
    Object_14402A430_1 tLocal2;
    ((sub_00000001403C03E0_Pair*)pLocal1)->Make(&tLocal2);
    void* pLocal3;
    int nLocal5;
    void* pLocal4;
    if (sub_0000000140C54D30(&tLocal2, 0) && (pLocal3 = sub_00000001419CF9F0(), pLocal4 = c_str(sub_00000001408F4AF0(pArg1->p2A0)), nLocal5 = sub_000000014199C060(), !sub_0000000140F87660((void*)&(const Temp_1404772F0&)((Maker_1419D0840*)pLocal3)->Make(nLocal5, pLocal4))))
    {
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p2A8);
    }
    else
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p2A8);
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
