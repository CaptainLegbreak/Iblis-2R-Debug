// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451BFFD0;
struct Object_1451BFFD0_1;
struct Object_1451BFFD0
{
    char _unk0x00[0x110];
    unsigned char n110;                 // 0x110
};
struct Object_1451BFFD0_1
{
    int n00;                            // 0x00
};

void* sub_00000001451B6B50(void*, void*);   // 0x00000001451B6B50
void* sub_00000001451BDF90(int, int);   // 0x00000001451BDF90

// 0x00000001451BFFD0
void sub_00000001451BFFD0(Object_1451BFFD0* pArg1, int nArg2, int nArg3, int nArg4)
{
    void* pLocal1 = &pArg1->n110;
    void* pLocal2 = sub_00000001451BDF90(nArg2, nArg3);
    ((Object_1451BFFD0_1*)sub_00000001451B6B50(pLocal1, &pLocal2))->n00 = nArg4;
}
