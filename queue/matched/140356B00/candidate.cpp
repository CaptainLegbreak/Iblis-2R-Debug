// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403621C0_1;
struct Vector_140363AB0;
struct Object_140356B00;
struct Object_140356B00
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140356A70(void*);   // 0x0000000140356A70
void sub_000000014035A770(void*);   // 0x000000014035A770
void* sub_00000001403621C0(Object_1403621C0_1*);   // 0x00000001403621C0
bool sub_0000000140362BB0(void*);   // 0x0000000140362BB0
void sub_0000000140363AB0(Vector_140363AB0*);   // 0x0000000140363AB0

// 0x0000000140356B00
void sub_0000000140356B00(Object_140356B00* pArg1)
{
    while (!sub_0000000140362BB0(&pArg1->n00))
    {
        void* pLocal1 = sub_00000001403621C0((Object_1403621C0_1*)(&pArg1->n00));
        sub_000000014035A770(pLocal1);
        sub_0000000140363AB0((Vector_140363AB0*)(&pArg1->n00));
    }
    sub_0000000140356A70(&pArg1->n00);
}
