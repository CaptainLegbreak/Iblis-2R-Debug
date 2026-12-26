// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct sub_000000014033A950_Object;
struct Object_145791AE0;
struct Object_145791AE0_1;
struct Object_145791AE0_2;
struct Object_145791AE0_3;
struct Object_145791AE0
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
};
struct Object_145791AE0_1
{
    void* _unk0x00[3];
};
struct Object_145791AE0_2
{
    void* _unk0x00[3];
};
struct Object_145791AE0_3
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

struct Temp_145794F40
{
    Temp_145794F40(void*);   // 0x0000000145794A30
    // iblis: differs a constructor
    ~Temp_145794F40();   // 0x0000000145794F40
    void* aData[2];
};
Temp_145794F40 Made_145794AC0();   // 0x0000000145794AC0
// iblis: differs a constructor
struct Class_145797110
{
    void* sub_0000000145797110(void*);   // 0x0000000145797110
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000145794A30(void*, void*);   // 0x0000000145794A30
bool sub_00000001457953D0(void*, void*);   // 0x00000001457953D0
void* sub_0000000145795760(void*);   // 0x0000000145795760
void* sub_0000000145797BF0(void*, void*, void*);   // 0x0000000145797BF0

// 0x0000000145791AE0
void* sub_0000000145791AE0(Object_145791AE0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n68);
    void* pLocal2 = &pArg1->n70;
    Object_145791AE0_1 tLocal3;
    sub_0000000145797BF0(pLocal2, &tLocal3, pArg3);
    Object_145791AE0_2 tLocal4;
    sub_0000000145794A30(pArg2, (void*)&(const Temp_145794F40&)(sub_00000001457953D0(&tLocal3, ((Class_145797110*)(&pArg1->n70))->sub_0000000145797110(&tLocal4)) ? Temp_145794F40(&((Object_145791AE0_3*)sub_0000000145795760(&tLocal3))->n80) : Made_145794AC0()));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pArg2;
}
