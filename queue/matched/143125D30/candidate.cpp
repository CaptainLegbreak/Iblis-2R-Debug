// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143125D30;
struct Object_143125D30_1;
struct Object_143125D30
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_143125D30_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_0000000143127290(void*, void*, int, void*);   // 0x0000000143127290

// 0x0000000143125D30
void sub_0000000143125D30(Object_143125D30_1* pArg1, Object_143125D30* pArg2)
{
    sub_0000000143127290(pArg2->p10, pArg2->p00, 26, &pArg1->n10);
}
