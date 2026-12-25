// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B94170;
struct Object_142B94170_1;
struct Object_142B94170
{
    void* _unk0x00[2];
};
struct Object_142B94170_1
{
    char _unk0x00[0x38008];
    unsigned char n38008;               // 0x38008
};

void* sub_0000000142C8ADB0(void*, void*);   // 0x0000000142C8ADB0
void sub_0000000142C9CF20(void*);   // 0x0000000142C9CF20
void sub_0000000142CA1980(void*, void*);   // 0x0000000142CA1980

// 0x0000000142B94170
void sub_0000000142B94170(Object_142B94170_1* pArg1)
{
    Object_142B94170 tLocal1;
    sub_0000000142C8ADB0(&tLocal1, 0);
    sub_0000000142CA1980(&pArg1->n38008, &tLocal1);
    sub_0000000142C9CF20(&tLocal1);
}
