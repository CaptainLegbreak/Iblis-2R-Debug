// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143322CD0;
struct Object_143322CD0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                  // 0x48
};

void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001433229A0(void*);   // 0x00000001433229A0
void sub_0000000143322D90(void*);   // 0x0000000143322D90

// 0x0000000143322CD0
void sub_0000000143322CD0(Object_143322CD0* pArg1)
{
    sub_00000001433229A0(&pArg1->n48);
    VectorDestructorIterator((long long)(&pArg1->n18), 24, 2, (void(*)(void*))sub_00000001433229A0);
    sub_0000000143322D90(pArg1);
}
