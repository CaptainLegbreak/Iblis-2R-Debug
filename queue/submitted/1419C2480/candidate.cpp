// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419C2480;
struct Object_1419C2480_1;
struct Object_1419C2480_2;
struct Object_1419C2480
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1419C2480_1
{
    void* _unk0x00[4];
};
struct Object_1419C2480_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001419C3CF0(void*);   // 0x00000001419C3CF0

// 0x00000001419C2480
void* sub_00000001419C2480(Object_1419C2480* pArg1, Object_1419C2480_2* pArg2)
{
    return (Object_1419C2480_1*)pArg1->p18 + (((long long)((char*)pArg1->p10 - (char*)sub_00000001419C3CF0(&pArg2->n08)) >> 2));
}
