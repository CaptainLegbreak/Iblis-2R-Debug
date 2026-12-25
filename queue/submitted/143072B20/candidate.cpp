// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143072B20;
struct Object_143072B20_1;
struct Object_143072B20_2;
struct Object_143072B20_2
{
    void* _unk0x00[4];
};
struct Object_143072B20_1
{
    void* _unk0x00[4];
};
struct Object_143072B20
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000141777370(void*, void*, unsigned char);   // 0x0000000141777370
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB4A0(void*, int, void*);   // 0x00000001419EB4A0
void sub_0000000143080080(void*, void*);   // 0x0000000143080080
void* sub_000000014308ADC0(void*, void*, void*, void*, void*);   // 0x000000014308ADC0

// 0x0000000143072B20
void sub_0000000143072B20(void* pArg1)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"UpdateSelectedEntityIds", (unsigned long long)sub_0000000140335370(&nLocal2));
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"UpdateSelectedModels", (unsigned long long)sub_0000000140335370(&nLocal4));
    void* pLocal5 = sub_00000001416F7360(GetInstance());
    Object_143072B20 tLocal6 = {};
    void* pLocal7;
    void* pLocal8 = sub_0000000141777370(pLocal5, &pLocal7, tLocal6.n00);
    Object_143072B20_1 tLocal9;
    Object_143072B20_2 tLocal10;
    tLocal10 = *(Object_143072B20_2*)sub_000000014308ADC0(&tLocal9, pArg1, &tLocal1, &pLocal5, &tLocal3);
    Object_143072B20_2 tLocal11;
    tLocal11 = tLocal10;
    sub_0000000143080080(pLocal8, &tLocal11);
    void* pLocal12 = sub_00000001419EB2F0();
    void* pLocal13 = sub_000000014033DC20(&tLocal1);
    sub_00000001419EB4A0(pLocal12, 25, pLocal13);
    void* pLocal14 = sub_00000001419EB2F0();
    void* pLocal15 = sub_000000014033DC20(&tLocal3);
    sub_00000001419EB4A0(pLocal14, 25, pLocal15);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
}
