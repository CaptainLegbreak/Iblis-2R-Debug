// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414026D0;
struct Object_1414026D0_1;
struct Object_1414026D0;
struct Object_1414026D0;
struct Object_1414026D0
{
    long long _unk0x00[13];
};
struct Object_1414026D0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_00000001412654E0(void*);   // 0x00000001412654E0
void* sub_00000001413D1CE0(void*);   // 0x00000001413D1CE0
// iblis: differs the result is used here
void sub_00000001413EFA80(void*);   // 0x00000001413EFA80

struct Vec_1414026D0
{
    Object_1414026D0& operator[](void*);   // 0x000000014137C380
};

// 0x00000001414026D0
void sub_00000001414026D0(Object_1414026D0_1* pArg1, void* pArg2)
{
    Object_1414026D0 tLocal1 = *(Object_1414026D0*)sub_00000001412654E0(sub_00000001413D1CE0(&pArg1->n48));
    (*(Vec_1414026D0*)&pArg1->n48)[pArg2] = *(Object_1414026D0*)sub_00000001412654E0(&tLocal1);
    sub_00000001413EFA80(&pArg1->n48);
}
