// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FC7DF0;
struct Object_142FC7DF0_1;
struct Object_142FC7DF0_2;
struct Object_142FC7DF0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142FC7DF0_1
{
    void* p00;                          // 0x00
};
struct Object_142FC7DF0_2
{
    void* _unk0x00[1];
};

void sub_0000000141062EB0(void*, void*);   // 0x0000000141062EB0
void* sub_0000000142FCC1A0(void*);   // 0x0000000142FCC1A0
void* sub_0000000142FCC1E0(void*);   // 0x0000000142FCC1E0

// 0x0000000142FC7DF0
void* sub_0000000142FC7DF0(Object_142FC7DF0* pArg1, void* pArg2, void* pArg3)
{
    *(Object_142FC7DF0_2*)&pArg1->p00 = *(Object_142FC7DF0_2*)&((Object_142FC7DF0_1*)sub_0000000142FCC1A0(pArg2))->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000141062EB0(pLocal1, sub_0000000142FCC1E0(pArg3));
    return pArg1;
}
