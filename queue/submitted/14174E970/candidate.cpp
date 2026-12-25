// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14174E970;
struct Object_14174E970_1;
struct Object_14174E970
{
    void* p00;                          // 0x00
};
struct Object_14174E970_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141243F50(void*);   // 0x0000000141243F50
void sub_00000001413D2BC0(void*);   // 0x00000001413D2BC0
void sub_00000001417984F0(void*, void*);   // 0x00000001417984F0

// 0x000000014174E970
void sub_000000014174E970(Object_14174E970_1* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = ((Object_14174E970*)sub_0000000141243F50(pArg3))->p00;
    void* pLocal2 = &pArg1->n48;
    sub_00000001417984F0(pLocal2, &pLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D2BC0(&pArg1->n48);
}
