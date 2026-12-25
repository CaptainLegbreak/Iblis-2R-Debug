// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014378F9C0_Thread;
struct Object_1419795A0;
struct Object_1419795A0_1;
struct Object_1419795A0
{
    unsigned char n00;                  // 0x00
};
struct Object_1419795A0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001414C33D0(void*);   // 0x00000001414C33D0
unsigned long long sub_000000014378F9C0(sub_000000014378F9C0_Thread const*);   // 0x000000014378F9C0

// 0x00000001419795A0
void* sub_00000001419795A0(Object_1419795A0* pArg1, Object_1419795A0_1* pArg2)
{
    void* pLocal1;
    sub_00000001414C33D0(&pLocal1);
    pLocal1 = (void*)sub_000000014378F9C0((sub_000000014378F9C0_Thread const*)(&pArg1->n00));
    pArg2->p00 = pLocal1;
    return pArg2;
}
