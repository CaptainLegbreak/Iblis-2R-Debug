// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143321880;
struct Object_143321880
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};

extern char g_00000001481A1880[];   // 0x00000001481A1880
void sub_00000001432E7890(void*);   // 0x00000001432E7890

// 0x0000000143321880
void* sub_0000000143321880(Object_143321880* pArg1)
{
    sub_00000001432E7890(pArg1);
    pArg1->p00 = g_00000001481A1880;
    pArg1->p10 = 0;
    return pArg1;
}
