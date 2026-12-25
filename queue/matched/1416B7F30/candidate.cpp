// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_140384160;
struct Object_14055F7C0;
struct Object_14069E520;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_1408F4A50;
struct Object_1415A2F00;
struct Object_1415D8460_1;
struct Object_142A47E70;
struct Object_1416B7F30;
struct Object_1416B7F30_1;
struct Object_1416B7F30_2;
struct Object_1416B7F30_3;
struct Object_1416B7F30_4;
struct Object_1416B7F30_5;
struct Object_1416B7F30_5;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[3];
};
struct Object_1416B7F30
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};
struct Object_1416B7F30_1
{
    void* _unk0x00[2];
};
struct Object_1416B7F30_2
{
    int n00;                            // 0x00
};
struct Object_1416B7F30_3
{
    void* _unk0x00[12];
};
struct Object_1416B7F30_4
{
    void* _unk0x00[2];
};
struct Object_1416B7F30_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x98];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140451970();   // 0x0000000140451970
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_000000014069E570(Object_14069E570*, Object_14069E570_1*);   // 0x000000014069E570
int sub_00000001408F4A50(Object_1408F4A50*, int);   // 0x00000001408F4A50
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_000000014158F810();   // 0x000000014158F810
bool sub_00000001415A2F00(Object_1415A2F00*);   // 0x00000001415A2F00
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
void* sub_0000000143C63600(void*, void*);   // 0x0000000143C63600

// 0x00000001416B7F30
void sub_00000001416B7F30(Object_1416B7F30* pArg1)
{
    Object_1416B7F30_2* pLocal1 = (Object_1416B7F30_2*)sub_000000014055F7C0((Object_14055F7C0*)sub_00000001415BA5F0());
    if (sub_00000001415A2F00((Object_1415A2F00*)sub_00000001415BA5F0()))
    {
        void* pLocal2 = pArg1->p88;
        Object_1416B7F30_1 tLocal3;
        from_c_str((Object_140384160*)(&tLocal3), StrGetStringByKey(Object_140384160((void*)"ChatHistory")));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal3);
    }
    else
    {
        if (pLocal1->n00)
        {
            Object_1416B7F30_3 tLocal4;
            sub_00000001405715E0(&tLocal4);
            sub_0000000143C63600(pLocal1, &tLocal4);
            void* pLocal5 = pArg1->p88;
            Object_1416B7F30_4 tLocal6;
            ((sub_00000001403C03E0_Pair*)(&tLocal4))->Make(&tLocal6);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal6);
            ((Array_140572060*)(&tLocal4))->Array_140572060::~Array_140572060();
        }
    }
    Object_1416B7F30_5 tLocal7;
    tLocal7 = *(Object_1416B7F30_5*)sub_000000014069E520((Object_14069E520*)pArg1->p88);
    void* pLocal8 = sub_000000014158F810();
    int nLocal9 = sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451970());
    tLocal7.n04 = sub_00000001408F4A50((Object_1408F4A50*)pLocal8, nLocal9);
    void* pLocal10 = pArg1->p88;
    sub_000000014069E570((Object_14069E570*)pLocal10, (Object_14069E570_1*)(&tLocal7));
    OnOpened((D2RLoadingStrc*)pArg1);
}
