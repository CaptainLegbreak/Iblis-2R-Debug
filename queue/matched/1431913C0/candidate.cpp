// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431913C0;
struct Object_1431913C0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};

extern char g_0000000147F91628[];   // 0x0000000147F91628
void sub_00000001431910C0(void*);   // 0x00000001431910C0

// 0x00000001431913C0
void* sub_00000001431913C0(Object_1431913C0* pArg1)
{
    pArg1->p00 = g_0000000147F91628;
    pArg1->n08 = 0;
    sub_00000001431910C0(&pArg1->n10);
    return pArg1;
}
