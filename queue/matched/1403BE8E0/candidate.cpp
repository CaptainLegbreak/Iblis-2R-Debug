// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BE8E0;
struct Object_1403BE8E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};

extern char g_00000001481740B8[];   // 0x00000001481740B8
void sub_00000001403BF970(void*);   // 0x00000001403BF970

// 0x00000001403BE8E0
void* sub_00000001403BE8E0(Object_1403BE8E0* pArg1)
{
    sub_00000001403BF970(pArg1);
    pArg1->p00 = g_00000001481740B8;
    pArg1->p08 = 0;
    pArg1->n10 = 0;
    return pArg1;
}
