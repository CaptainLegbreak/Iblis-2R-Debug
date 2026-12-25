// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C2AEC0;
struct Object_142C2AEC0_1;
struct Object_142C2AEC0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142C2AEC0_1
{
    int _unk0x00[11];
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_0000000142B033B0(void*);   // 0x0000000142B033B0
void sub_0000000142CF4A40(void*, void*);   // 0x0000000142CF4A40

// 0x0000000142C2AEC0
void sub_0000000142C2AEC0(Object_142C2AEC0* pArg1, int nArg2)
{
    Object_142C2AEC0_1 tLocal2 = {};
    void* pLocal1 = &pArg1->n48;
    sub_0000000142CF4A40(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000142B033B0(&pArg1->n48);
}
