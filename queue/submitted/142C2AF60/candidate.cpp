// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C2AF60;
struct Object_142C2AF60_1;
struct Object_142C2AF60_2;
struct Object_142C2AF60_2
{
    void* _unk0x00[4];
};
struct Object_142C2AF60_1
{
    void* _unk0x00[3];
};
struct Object_142C2AF60
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412CE720(void*);   // 0x00000001412CE720
void* sub_00000001413D38E0(void*);   // 0x00000001413D38E0
void* sub_0000000142C8DEA0(void*);   // 0x0000000142C8DEA0
// iblis: differs its result is used here
void* sub_0000000142CF4A80(void*, void*);   // 0x0000000142CF4A80

// 0x0000000142C2AF60
void* sub_0000000142C2AF60(Object_142C2AF60* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142C2AF60_1 tLocal2;
    sub_0000000142C8DEA0(&tLocal2);
    Object_142C2AF60_2 tLocal3;
    sub_0000000142C8DEA0(&tLocal3);
    sub_0000000142CF4A80(pLocal1, &tLocal2);
    sub_00000001412CE720(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D38E0(&pArg1->n48);
}
