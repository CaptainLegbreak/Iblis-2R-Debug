// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Queue_1412BFEC0;
struct Object_140345770;
struct Object_140345770
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000145B90BF0[];   // 0x0000000145B90BF0
void sub_00000001403455C0(void*);   // 0x00000001403455C0
void sub_0000000140345930(void*);   // 0x0000000140345930
void sub_0000000140346590(Queue_1412BFEC0*);   // 0x0000000140346590

// 0x0000000140345770
void sub_0000000140345770(Object_140345770* pArg1)
{
    pArg1->p00 = g_0000000145B90BF0;
    sub_0000000140346590((Queue_1412BFEC0*)(&pArg1->n10));
    sub_00000001403455C0(&pArg1->n10);
    sub_0000000140345930(pArg1);
}
