// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D93A20;
struct Object_140D93A20_1;
struct Object_140D93A20
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_140D93A20_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void* sub_0000000140D97330(void*);   // 0x0000000140D97330
void* sub_0000000140D973C0(void*);   // 0x0000000140D973C0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D93A20
void* sub_0000000140D93A20(void* pArg1)
{
    Object_140D93A20* pLocal1 = (Object_140D93A20*)sub_0000000140D97330(sub_0000000141A00380());
    pLocal1->n08 = -1;
    Object_140D93A20_1* pLocal2 = (Object_140D93A20_1*)sub_0000000140D973C0(sub_0000000141A00380());
    pLocal2->n00 = -1;
    pLocal2->p08 = 0;
    pLocal1->p00 = pLocal2;
    return pLocal1;
}
