// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457D3910;
struct Object_1457D3910
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001494A8808[];   // 0x00000001494A8808
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void sub_00000001457D8430(void*);   // 0x00000001457D8430

// 0x00000001457D3910
void* sub_00000001457D3910(Object_1457D3910* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494A8808;
    void* pLocal1 = sub_0000000140335550((void*)8, &pArg1->n10);
    sub_00000001457D8430(pLocal1);
    return pArg1;
}
