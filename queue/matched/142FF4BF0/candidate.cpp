// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FF4BF0;
struct Object_142FF4BF0_1;
struct Object_142FF4BF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};
struct Object_142FF4BF0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void sub_0000000142FF5070(void*, void*, int, void*);   // 0x0000000142FF5070

// 0x0000000142FF4BF0
void sub_0000000142FF4BF0(void* pArg1, void* pArg2, Object_142FF4BF0_1* pArg3, Object_142FF4BF0* pArg4, int nArg5)
{
    sub_0000000142FF5070(pArg1, pArg2, nArg5, pArg3);
    sub_0000000140F67B60(&pArg4->n00, &pArg3->n08);
    pArg4->nB8 = pArg3->n00;
}
