// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C83200;
struct Object_142C83200
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
};

void* sub_0000000142BB4590(void*);   // 0x0000000142BB4590
void sub_0000000142BB5B20(void*);   // 0x0000000142BB5B20

// 0x0000000142C83200
void* sub_0000000142C83200(Object_142C83200* pArg1)
{
    sub_0000000142BB5B20(&pArg1->n00);
    sub_0000000142BB4590(&pArg1->n10);
    pArg1->p18 = 0;
    return pArg1;
}
