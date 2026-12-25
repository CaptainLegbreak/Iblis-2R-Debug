// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142F25960;
struct Object_142F25960_1;
struct Object_142F25960_2;
struct Object_142F25960_3;
struct Object_142F25960_4;
struct Object_142F25960_5;
struct Object_142F25960_6;
struct Object_142F25960_7;
struct sub_0000000142E6F140_Object;
struct Object_142F25960_7
{
    void* _unk0x00[8];
};
struct Object_142F25960_6
{
    char _unk0x00[0x40];
};
struct Object_142F25960_5
{
    char _unk0x00[0xD0];
};
struct Object_142F25960_4
{
    void* _unk0x00[2];
};
struct Object_142F25960_3
{
    char _unk0x00[0xC];
};
struct Object_142F25960_2
{
    char _unk0x00[0x30];
};
struct Object_142F25960_1
{
    void* _unk0x00[4];
};
struct Object_142F25960
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
void* sub_00000001411235E0(void*, void*);   // 0x00000001411235E0
void* sub_00000001412C1AC0(void*);   // 0x00000001412C1AC0
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_00000001413D58D0(void*, void*, void*);   // 0x00000001413D58D0
int sub_000000014141D780(void*);   // 0x000000014141D780
bool sub_00000001429596E0(void*, int);   // 0x00000001429596E0
float sub_0000000142959A60();   // 0x0000000142959A60
// iblis: differs its result is used here
unsigned char* GetInstance();   // 0x0000000142B78350
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142CA91E0(void*, void*);   // 0x0000000142CA91E0
void* sub_0000000142CA9C30(void*);   // 0x0000000142CA9C30
bool sub_0000000142CAAC00(void*, void*);   // 0x0000000142CAAC00
void* sub_0000000142CC3690(void*);   // 0x0000000142CC3690
void* sub_0000000142CE0A00(void*, void*);   // 0x0000000142CE0A00
void* sub_0000000142CEBD60(void*, void*);   // 0x0000000142CEBD60
unsigned char* sub_0000000142E6E5F0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5F0
int sub_0000000142F4ABE0(void*);   // 0x0000000142F4ABE0
void sub_0000000142F4B780(void*, int, void*, void*, void*, int);   // 0x0000000142F4B780
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x0000000142F25960
void sub_0000000142F25960(void* pArg1, void* pArg2)
{
    sub_0000000142E6F140_Object* pLocal1 = (sub_0000000142E6F140_Object*)sub_0000000142B837F0(GetInstance());
    Buffer tLocal2;
    Buffer tLocal3;
    sub_0000000140335390(&tLocal3, sub_0000000140583050(sub_000000014037A820((void*)"VFX Lights ", sub_000000014376F6D0(&tLocal2, sub_000000014141D780(sub_0000000142CC3690(sub_00000001413AF190())))), (void*)" (Active)"));
    FreeBuffer(tLocal2);
    if (sub_00000001429596E0(sub_000000014033DC20(&tLocal3), 0))
    {
        void* pLocal4 = sub_0000000142CC3690(sub_00000001413AF190());
        Object_142F25960 tLocal5;
        sub_0000000142CE0A00(pLocal4, &tLocal5);
        Object_142F25960_1 tLocal6;
        for (; sub_0000000142CAAC00(&tLocal5, sub_0000000142CEBD60(pLocal4, &tLocal6)); sub_0000000142CA9C30(&tLocal5))
        {
            Object_142F25960_2 tLocal7;
            sub_0000000142CA91E0(&tLocal5, &tLocal7);
            Object_142F25960_2* pLocal8 = &tLocal7;
            Object_142F25960_3 tLocal9;
            Object_142F25960_4 tLocal10;
            tLocal9 = *(Object_142F25960_3*)sub_00000001413D58D0(&tLocal10, sub_0000000142E6E5F0(pLocal1), pLocal8);
            Object_142F25960_5 tLocal11;
            sub_00000001412C1AC0(&tLocal11);
            Object_142F25960_6 tLocal12;
            Object_142F25960_7 tLocal13;
            tLocal12 = *(Object_142F25960_6*)sub_00000001411235E0(&tLocal13, &tLocal9);
            sub_000000014106FAB0(&tLocal11, &tLocal12);
            sub_0000000142F4B780(pArg1, 0, &tLocal7, &tLocal11, pArg2, sub_0000000142F4ABE0(&tLocal5));
        }
        sub_0000000142959A60();
    }
    FreeBuffer(tLocal3);
}
