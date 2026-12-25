// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_14038C1A0;
struct Object_14069E520;
struct Object_1408AF210;
struct Object_1408F4A50;
struct Object_1415A2C20;
struct Object_1415D8460_1;
struct Object_1416B9CC0;
struct Object_1416B9CE0;
struct Object_142A47E70;
struct Object_1416B8A00;
struct Object_1416B8A00_1;
struct Object_1416B8A00_2;
struct Object_1416B8A00_3;
struct Object_1416B8A00_4;
struct Object_1416B8A00_5;
struct Object_1416B8A00_6;
struct Object_1416B8A00_7;
struct Object_1416B8A00_8;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    short _unk0x00[5];
};
struct Object_1416B8A00
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
};
struct Object_1416B8A00_1
{
    void* _unk0x00[5];
};
struct Object_1416B8A00_2
{
    void* _unk0x00[2];
};
struct Object_1416B8A00_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1416B8A00_4
{
    void* _unk0x00[12];
};
struct Object_1416B8A00_5
{
    void* _unk0x00[5];
};
struct Object_1416B8A00_6
{
    long long _unk0x00[5];
};
struct Object_1416B8A00_7
{
    void* _unk0x00[2];
};
struct Object_1416B8A00_8
{
    void* _unk0x00[2];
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
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140451970();   // 0x0000000140451970
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
int sub_00000001408F4A50(Object_1408F4A50*, int);   // 0x00000001408F4A50
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_000000014158F810();   // 0x000000014158F810
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
bool sub_00000001415C2E50(void*, void*);   // 0x00000001415C2E50
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_0000000141600200(void*);   // 0x0000000141600200
void sub_00000001416007A0(Object_1408AF210*);   // 0x00000001416007A0
void* sub_00000001416B9930(void*);   // 0x00000001416B9930
void sub_00000001416B9950(void*, void*, int);   // 0x00000001416B9950
void* sub_00000001416B9CC0(Object_1416B9CC0*);   // 0x00000001416B9CC0
void* sub_00000001416B9CE0(Object_1416B9CE0*);   // 0x00000001416B9CE0
void sub_00000001416B9D20(void*, void*);   // 0x00000001416B9D20
void* sub_00000001416B9D60(void*, void*);   // 0x00000001416B9D60
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_0000000143C63600(void*, void*);   // 0x0000000143C63600

// 0x00000001416B8A00
void sub_00000001416B8A00(Object_1416B8A00* pArg1)
{
    sub_00000001416007A0((Object_1408AF210*)pArg1->p98);
    void* pLocal1 = sub_000000014158F810();
    int nLocal2 = sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451970());
    int nLocal3 = sub_00000001408F4A50((Object_1408F4A50*)pLocal1, nLocal2);
    void* pLocal4 = sub_0000000141600200(pArg1->p98);
    Object_1416B8A00_1 tLocal5;
    unsigned char nLocal6;
    String_143E5C680(&tLocal5, (void const*)"1. %s", (unsigned long long)Allocator_143E5C680(&nLocal6));
    sub_00000001404109E0(&tLocal5, StrGetStringByKey(Object_140384160((void*)"ChatHistory")));
    void* pLocal7 = sub_00000001406994F0(pLocal4, (void*)"TextBox");
    if (pLocal7)
    {
        Object_1416B8A00_2 tLocal8;
        ((sub_00000001403C03E0_Pair*)(&tLocal5))->Make(&tLocal8);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal8);
        ((Object_1416B8A00_3*)sub_000000014069E520((Object_14069E520*)pLocal7))->n04 = nLocal3;
    }
    FreeBuffer(*(Buffer*)(&tLocal5));
    Object_1416B8A00_4 tLocal9;
    sub_00000001405715E0(&tLocal9);
    void* pLocal10 = sub_00000001416B9CC0((Object_1416B9CC0*)sub_00000001415BA5F0());
    void* pLocal11;
    sub_00000001416B9D20(pLocal10, &pLocal11);
    void* pLocal13;
    void* pLocal12;
    for (; sub_00000001415C2E50(&pLocal11, sub_00000001416B9D60(pLocal10, &pLocal13)); sub_00000001416B9950(&pLocal11, &pLocal12, 0))
    {
        void* pLocal14 = sub_0000000141600200(pArg1->p98);
        int nLocal15 = sub_00000001415A2C20((Object_1415A2C20*)pLocal14);
        Object_1416B8A00_6 tLocal17;
        Object_1416B8A00_5 tLocal16;
        sub_0000000140335390(&tLocal16, sub_0000000140583050(sub_000000014376F6D0(&tLocal17, nLocal15), (void*)". "));
        FreeBuffer(*(Buffer*)(&tLocal17));
        sub_0000000143C63600(sub_00000001416B9930(&pLocal11), &tLocal9);
        sub_000000014038C1A0(&tLocal16, (Object_14038C1A0*)(&tLocal9));
        void* pLocal18 = sub_00000001406994F0(pLocal14, (void*)"TextBox");
        if (pLocal18)
        {
            Object_1416B8A00_7 tLocal19;
            ((sub_00000001403C03E0_Pair*)(&tLocal16))->Make(&tLocal19);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal18, &tLocal19);
            ((Object_1416B8A00_3*)sub_000000014069E520((Object_14069E520*)pLocal18))->n04 = nLocal3;
        }
        FreeBuffer(*(Buffer*)(&tLocal16));
    }
    void* pLocal20 = sub_00000001416B9CE0((Object_1416B9CE0*)sub_00000001415BA5F0());
    void* pLocal21;
    sub_00000001416B9D20(pLocal20, &pLocal21);
    void* pLocal23;
    void* pLocal22;
    for (; sub_00000001415C2E50(&pLocal21, sub_00000001416B9D60(pLocal20, &pLocal23)); sub_00000001416B9950(&pLocal21, &pLocal22, 0))
    {
        void* pLocal24 = sub_0000000141600200(pArg1->p98);
        void* pLocal25 = sub_00000001406994F0(pLocal24, (void*)"TextBox");
        if (pLocal25)
        {
            sub_0000000143C63600(sub_00000001416B9930(&pLocal21), &tLocal9);
            Object_1416B8A00_8 tLocal26;
            ((sub_00000001403C03E0_Pair*)(&tLocal9))->Make(&tLocal26);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal25, &tLocal26);
            ((Object_1416B8A00_3*)sub_000000014069E520((Object_14069E520*)pLocal25))->n04 = nLocal3;
        }
    }
    ((Array_140572060*)(&tLocal9))->Array_140572060::~Array_140572060();
}
