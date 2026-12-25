// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143254370;
struct Object_143254370_1;
struct Object_143254370_1
{
    void* _unk0x00[6];
};
struct Object_143254370
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    Object_143254370_1 a18[1];
};

void sub_0000000143259D80(void*, void*);   // 0x0000000143259D80

// 0x0000000143254370
void sub_0000000143254370(Object_143254370* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_0000000143259D80(&pArg1->a18[0], pLocal1);
    sub_0000000143259D80(&pArg1->a18[1], pLocal1);
    pArg1->n08 = 0;
    pArg1->p00 = 0;
}
