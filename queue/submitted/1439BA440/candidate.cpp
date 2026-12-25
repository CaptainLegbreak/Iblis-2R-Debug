// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140397DD0;
struct Object_14039A230;
struct Object_1403C2E50;
struct Object_14294F280_5;
struct Object_1439BE8F0;
struct Object_1439BE8F0_1;
struct Object_1439BA440;
struct Object_1439BA440;
struct Object_1439BA440_2;
struct Object_1439BA440_3;
struct Object_1439BA440_4;
struct Object_1439BA440_5;
struct Object_1439BA440_6;
struct Object_1439BA440
{
    void* _unk0x00[8];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int n44;                            // 0x44
};
struct Object_1439BA440_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                  // 0x48
};
struct Object_1439BA440_3
{
    Object_1439BA440_3() = default; Object_1439BA440_3(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20, _unk0x24, _unk0x28, _unk0x2C, _unk0x30, _unk0x34, _unk0x38, _unk0x3C, _unk0x40, _unk0x44, _unk0x48, _unk0x4C, _unk0x50, _unk0x54, _unk0x58;
};
struct Object_1439BA440_4
{
    void* _unk0x00[6];
};
struct Object_1439BA440_5
{
    long long _unk0x00[5];
};
struct Object_1439BA440_6
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

struct Array_14040E250
{
    ~Array_14040E250();   // 0x000000014040E250
    void* _unk0x00[1];
};
struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
extern char g_00000001483A7A37[];   // 0x00000001483A7A37
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397DD0(Object_140397DD0*, unsigned char, void*);   // 0x0000000140397DD0
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* sub_00000001403C2E50(Object_1403C2E50*, unsigned long long, void*);   // 0x00000001403C2E50
void* sub_00000001408FC0C0(void*, void*, void*);   // 0x00000001408FC0C0
void sub_000000014101A170(void*, void*);   // 0x000000014101A170
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_000000014294F900(void*, unsigned char);   // 0x000000014294F900
bool sub_00000001429538D0(void*, void*, void*, int, void*, void*);   // 0x00000001429538D0
void sub_0000000142996380(float);   // 0x0000000142996380
void sub_0000000142996440();   // 0x0000000142996440
void sub_0000000142996790(float, float);   // 0x0000000142996790
bool sub_00000001439BE8F0(Object_1439BE8F0*, Object_1439BE8F0_1*);   // 0x00000001439BE8F0
void sub_00000001439BF590(void*);   // 0x00000001439BF590
void* sub_00000001439BF5F0(void*);   // 0x00000001439BF5F0
void sub_00000001439BF730(void*, void*);   // 0x00000001439BF730
void* sub_00000001439BFA20(void*);   // 0x00000001439BFA20

// 0x00000001439BA440
bool sub_00000001439BA440(Object_1439BA440_2* pArg1, unsigned char nArg2)
{
    Object_1439BA440 tLocal1;
    tLocal1 = *(Object_1439BA440*)pArg1;
    sub_000000014294F280((void*)"Enable", (Object_14294F280_5*)(&tLocal1.n40));
    sub_0000000142996790(0.0f, -1.0f);
    sub_000000014294E2D0((void*)"Filter:");
    sub_0000000142996790(0.0f, -1.0f);
    sub_0000000142996380(325.0f);
    void* pLocal2 = sub_00000001439BFA20(&tLocal1);
    void* pLocal3 = sub_00000001439BF5F0(&tLocal1);
    sub_00000001429538D0(g_00000001483A7A37, pLocal3, pLocal2, 0, 0, 0);
    sub_0000000142996440();
    if (nArg2)
    {
        sub_0000000142996790(0.0f, -1.0f);
    }
    if (sub_000000014294F900((void*)"Include", !tLocal1.n44 ? true : false))
    {
        tLocal1.n44 = 0;
    }
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_000000014294F900((void*)"Exclude", tLocal1.n44 == 1 ? true : false))
    {
        tLocal1.n44 = 1;
    }
    if (sub_00000001439BE8F0((Object_1439BE8F0*)(&tLocal1), (Object_1439BE8F0_1*)(&pArg1->n00)))
    {
        return false;
    }
    sub_00000001439BF590(&pArg1->n48);
    *(Object_1439BA440*)pArg1 = tLocal1;
    unsigned char nLocal5;
    void* pLocal4 = Allocator_143E5C680(&nLocal5);
    void* pLocal6 = sub_00000001439BF5F0(&pArg1->n00);
    Object_1439BA440_3 tLocal7;
    sub_00000001408FC0C0(&tLocal7, pLocal6, pLocal4);
    while (!sub_00000001403975D0(&tLocal7))
    {
        Object_1439BA440_6* pLocal8 = (Object_1439BA440_6*)sub_0000000140397DD0((Object_140397DD0*)(&tLocal7), 124, 0);
        void* pLocal9 = &pArg1->n48;
        Object_1439BA440_4 tLocal10;
        Object_1439BA440_5 tLocal11;
        sub_000000014101A170(&tLocal10, substr((Object_14039A230*)(&tLocal7), &tLocal11, 0, pLocal8));
        sub_00000001439BF730(pLocal9, &tLocal10);
        ((Array_14040E250*)(&tLocal10))->Array_14040E250::~Array_14040E250();
        FreeBuffer(*(Buffer*)(&tLocal11));
        sub_00000001403C2E50((Object_1403C2E50*)(&tLocal7), 0, pLocal8 == (void*)-1 ? (void*)0xFFFFFFFFFFFFFFFFULL : &pLocal8->n01);
    }
    unsigned char nLocal12 = 1;
    ((Array_140572060*)(&tLocal7))->Array_140572060::~Array_140572060();
    return *(bool*)&nLocal12;
}
