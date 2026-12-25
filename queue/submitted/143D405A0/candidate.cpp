// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_00000001402D3010_Object;
struct Object_143D405A0;
struct Object_143D405A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_00000001419A3C80(sub_00000001402D3010_Object*, int);   // 0x00000001419A3C80

// 0x0000000143D405A0
void* sub_0000000143D405A0(Object_143D405A0* pArg1)
{
    sub_000000014033A4F0(&pArg1->n00);
    void* pLocal1 = &pArg1->n10;
    sub_00000001419A3C80((sub_00000001402D3010_Object*)pLocal1, 1);
    return pArg1;
}
