// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435223B0;
struct Object_1435223B0_1;
struct Object_1435223B0_2;
struct Object_1435223B0
{
    unsigned char n00;                  // 0x00
};
struct Object_1435223B0_1
{
    void* p00;                          // 0x00
};
struct Object_1435223B0_2
{
    int n00;                            // 0x00
};

void sub_0000000143525450(void*, void*);   // 0x0000000143525450
int sub_0000000143527140(void*);   // 0x0000000143527140
void* sub_00000001435277C0(void*);   // 0x00000001435277C0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0
void* sub_0000000143527800(void*);   // 0x0000000143527800

// 0x00000001435223B0
void sub_00000001435223B0(void* num, Object_1435223B0_1* data, Object_1435223B0_2* bytes)
{
    sub_0000000143525450(sub_00000001435277C0(num), &((Object_1435223B0*)sub_00000001435277F0(num))->n00);
    data->p00 = sub_0000000143527800(sub_00000001435277C0(num));
    bytes->n00 = sub_0000000143527140(sub_00000001435277C0(num));
}
