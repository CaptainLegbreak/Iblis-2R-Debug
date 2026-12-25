// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143527040;
struct Object_143522190;
struct Object_143522190_1;
struct Object_143522190_2;
struct Object_143522190
{
    unsigned char n00;                  // 0x00
};
struct Object_143522190_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143522190_2
{
    void* p00;                          // 0x00
};

void sub_0000000143525320(void*, void*, Object_143527040*);   // 0x0000000143525320
void* sub_00000001435277C0(void*);   // 0x00000001435277C0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0
void* sub_0000000143527800(void*);   // 0x0000000143527800
void* sub_0000000143528860(void*);   // 0x0000000143528860

// 0x0000000143522190
void sub_0000000143522190(void* pArg1, Object_143522190_2* pArg2)
{
    sub_0000000143525320(sub_00000001435277C0(pArg1), &((Object_143522190*)sub_00000001435277F0(pArg1))->n00, (Object_143527040*)(&((Object_143522190_1*)sub_0000000143528860(pArg1))->n00));
    pArg2->p00 = sub_0000000143527800(sub_00000001435277C0(pArg1));
}
