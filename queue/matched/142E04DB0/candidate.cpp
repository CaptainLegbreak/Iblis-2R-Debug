// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E04DB0;
struct Object_142E04DB0_1;
struct Object_142E04DB0_2;
struct Object_142E04DB0
{
    int n00;                            // 0x00
};
struct Object_142E04DB0_1
{
    Object_142E04DB0_2* p00;            // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
};
struct Object_142E04DB0_2
{
    char _unk0x00[0x1C090];
    unsigned char n1C090;               // 0x1C090
};

void* sub_0000000142CA57C0(void*, void*);   // 0x0000000142CA57C0

// 0x0000000142E04DB0
int sub_0000000142E04DB0(Object_142E04DB0_1* pArg1)
{
    void* pLocal1 = &pArg1->p00->n1C090;
    return ((Object_142E04DB0*)sub_0000000142CA57C0(pLocal1, (void*)(long long)pArg1->n10))->n00;
}
