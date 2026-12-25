// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FD960;
struct Object_143242600;
struct Object_143242600_1;
struct Object_143242600
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_143242600_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};

void sub_00000001431FD960(Object_1431FD960*);   // 0x00000001431FD960
void sub_0000000143240100(void*);   // 0x0000000143240100

// 0x0000000143242600
void sub_0000000143242600(Object_143242600* pArg1)
{
    Object_143242600_1* pLocal1 = (Object_143242600_1*)pArg1->p38;
    do
    {
    } while (false);
    sub_0000000143240100(&pLocal1->n00);
    sub_00000001431FD960((Object_1431FD960*)pLocal1->p18);
}
