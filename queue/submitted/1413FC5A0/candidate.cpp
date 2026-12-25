// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413FC5A0;
struct Object_1413FC5A0_1;
struct Object_1413FC5A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1413FC5A0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000141238ED0(void*, void*);   // 0x0000000141238ED0
void* sub_00000001413B62D0(void*);   // 0x00000001413B62D0

// 0x00000001413FC5A0
void sub_00000001413FC5A0(Object_1413FC5A0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141238ED0(&pArg1->n08, &pArg2);
    if (pLocal1)
    {
        void* pLocal2 = ((Object_1413FC5A0_1*)sub_00000001413B62D0(&pArg1->n00))->p00;
        ((void (*)(void*))pLocal2)(pLocal1);
    }
}
