// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145304AF0;
struct Object_145304AF0
{
    char _unk0x00[0x110];
    unsigned char n110;                 // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                 // 0x120
};

void sub_00000001451936D0(void*);   // 0x00000001451936D0
void sub_00000001451938D0(void*);   // 0x00000001451938D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000145304A30(void*);   // 0x0000000145304A30

// 0x0000000145304AF0
void sub_0000000145304AF0(Object_145304AF0* pArg1)
{
    sub_0000000145304A30(&pArg1->n120);
    sub_00000001451936D0(&pArg1->n110);
    sub_00000001451938D0(pArg1);
}
