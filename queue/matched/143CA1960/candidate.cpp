// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CA1960;
struct Object_143CA1960
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void sub_0000000143DA8A70(void*, void*, void*);   // 0x0000000143DA8A70

// 0x0000000143CA1960
void sub_0000000143CA1960(Object_143CA1960* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n38;
    sub_0000000143DA8A70(pLocal1, pArg2, pArg3);
}
