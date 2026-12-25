// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E82D0;
struct Object_1439E82D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};

void* sub_00000001439E8220(void*);   // 0x00000001439E8220
void sub_00000001439E8260();   // 0x00000001439E8260

// 0x00000001439E82D0
void* sub_00000001439E82D0(Object_1439E82D0* pArg1)
{
    pArg1->p00 = sub_00000001439E8220((void*)131072);
    pArg1->p08 = 0;
    pArg1->n10 = 0;
    pArg1->n14 = -1;
    sub_00000001439E8260();
    return pArg1;
}
