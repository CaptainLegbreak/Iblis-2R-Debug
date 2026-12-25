// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143329AB0;
struct Object_143329AB0_1;
struct Object_143329AB0
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x27];
    int n90;                            // 0x90
};
struct Object_143329AB0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

struct Object_143329C60
{
    void sub_0000000143329C60(void*);   // 0x0000000143329C60
    void* _unk0x00[1];
};

// 0x0000000143329AB0
void sub_0000000143329AB0(Object_143329AB0* pArg1, void* pArg2)
{
    Object_143329AB0_1* pLocal1 = (Object_143329AB0_1*)pArg2;
    pArg1->p38 = pLocal1;
    ((Object_143329C60*)(&pArg1->n40))->sub_0000000143329C60(&pLocal1->n18);
    ((Object_143329C60*)(&pArg1->n68))->sub_0000000143329C60(&pLocal1->n18);
    pArg1->n90 = 0;
}
