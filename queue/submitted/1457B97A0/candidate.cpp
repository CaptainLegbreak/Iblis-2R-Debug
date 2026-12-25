// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457B97A0;
struct Object_1457B97A0_1;
struct Object_1457B97A0
{
    unsigned char n00;                  // 0x00
};
struct Object_1457B97A0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0
void* sub_00000001457BB9A0(void*);   // 0x00000001457BB9A0
void sub_00000001457BE760(void*, void*);   // 0x00000001457BE760

// 0x00000001457B97A0
void* sub_00000001457B97A0(Object_1457B97A0_1* pArg1, Object_1457B97A0* pArg2)
{
    void* pLocal1 = sub_00000001457BB9A0(&pArg2->n00);
    sub_00000001457BE760(pArg1->p00, pLocal1);
    sub_00000001403EB6D0(pArg2);
    return pArg1;
}
