// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E14070;
struct Object_143E14070
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};

extern char g_0000000148936000[];   // 0x0000000148936000
void sub_0000000143E147B0(void*);   // 0x0000000143E147B0

// 0x0000000143E14070
void* sub_0000000143E14070(Object_143E14070* pArg1)
{
    sub_0000000143E147B0(pArg1);
    pArg1->p00 = g_0000000148936000;
    pArg1->n08 = 0;
    pArg1->p10 = 0;
    return pArg1;
}
