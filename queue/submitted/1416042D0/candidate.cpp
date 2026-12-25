// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416042D0;
struct Object_1416042D0_1;
struct Object_1416042D0_2;
// passed by value
struct Value_1416042D0
{
    Value_1416042D0(const Value_1416042D0&);
    void* _unk0x00[2];
};
struct Object_1416042D0
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x14F];
    unsigned int n6A8;                  // 0x6A8
    unsigned int n6AC;                  // 0x6AC
};
struct Object_1416042D0_1
{
    void* _unk0x00[2];
};
struct Object_1416042D0_2
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    Value_1416042D0 Make();   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_0000000140F4DA90(Value_1416042D0, unsigned long long);   // 0x0000000140F4DA90
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_000000014160FF50(void*);   // 0x000000014160FF50

// 0x00000001416042D0
void* sub_00000001416042D0(Object_1416042D0* pArg1)
{
    void* pLocal1;
    if (sub_000000014160FF50(&pArg1->n6A8))
    {
        pLocal1 = (void*)((char*)sub_0000000140F4DA90((((sub_00000001403C03E0_Pair*)(&pArg1->n558))->Make()), ((unsigned long long)pArg1->n6AC)) - (char*)sub_0000000140F4DA90((((sub_00000001403C03E0_Pair*)(&pArg1->n558))->Make()), ((unsigned long long)pArg1->n6A8)));
    }
    else
    {
        pLocal1 = 0;
    }
    return pLocal1;
}
