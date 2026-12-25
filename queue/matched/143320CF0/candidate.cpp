// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143320CF0;
struct Object_143320CF0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

extern char g_00000001481A1A90[];   // 0x00000001481A1A90
void sub_0000000143320D50(void*);   // 0x0000000143320D50

// 0x0000000143320CF0
void* sub_0000000143320CF0(Object_143320CF0* pArg1)
{
    sub_0000000143320D50(pArg1);
    pArg1->p00 = g_00000001481A1A90;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    return pArg1;
}
