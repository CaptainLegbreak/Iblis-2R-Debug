// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419BACB0;
struct Object_1419BACB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

void* sub_00000001408851A0(void*);   // 0x00000001408851A0
void* sub_00000001419B0180(void*);   // 0x00000001419B0180
void* sub_00000001419B0190(void*);   // 0x00000001419B0190
void* sub_00000001419B1DC0(void*);   // 0x00000001419B1DC0

// 0x00000001419BACB0
void sub_00000001419BACB0(Object_1419BACB0* pArg1)
{
    pArg1->p00 = sub_00000001419B0180(sub_00000001419B1DC0(&pArg1->n10));
    pArg1->p08 = sub_00000001419B0190(sub_00000001408851A0(&pArg1->n10));
}
