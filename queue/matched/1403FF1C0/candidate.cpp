// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403FF1C0;
struct Object_1403FF1C0_1;
struct Object_1403FF1C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1403FF1C0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001403FA480(void*);   // 0x00000001403FA480
void sub_00000001403FD780(void*, void*);   // 0x00000001403FD780
void* sub_00000001403FF980(void*);   // 0x00000001403FF980

// 0x00000001403FF1C0
void sub_00000001403FF1C0(Object_1403FF1C0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403FF980(&pArg1->n08);
    void* pLocal2 = ((Object_1403FF1C0_1*)sub_00000001403FA480(pArg2))->p00;
    sub_00000001403FD780(pLocal1, pLocal2);
}
