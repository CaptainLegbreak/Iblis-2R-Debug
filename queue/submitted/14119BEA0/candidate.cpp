// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14119BEA0;
struct Object_14119BEA0_1;
struct Object_14119BEA0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14119BEA0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001411DFC80(void*);   // 0x00000001411DFC80
void* sub_0000000141244830(void*);   // 0x0000000141244830
void* sub_00000001413B62D0(void*);   // 0x00000001413B62D0
void* sub_00000001413F9F20(void*);   // 0x00000001413F9F20
void sub_00000001413FC5A0(void*, void*);   // 0x00000001413FC5A0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014119BEA0
void* sub_000000014119BEA0(Object_14119BEA0* pArg1, Object_14119BEA0_1* pArg2)
{
    if ((void*)pArg1 != (void*)sub_00000001411DFC80(pArg2))
    {
        sub_00000001413FC5A0(pArg1, sub_00000001413F9F20(pArg2));
        void* pLocal1 = *(void**)sub_0000000141244830(sub_00000001413B62D0(&pArg2->n00));
        *(void**)sub_00000001413B62D0(&pArg1->n00) = pLocal1;
    }
    return pArg1;
}
