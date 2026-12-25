// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E9DFF0;
struct Object_143E9DFF0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};

extern char g_00000001489A96C0[];   // 0x00000001489A96C0
void* sub_0000000140345250(void*);   // 0x0000000140345250

// 0x0000000143E9DFF0
void* sub_0000000143E9DFF0(Object_143E9DFF0* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001489A96C0;
    pArg1->p10 = pArg2;
    return pArg1;
}
