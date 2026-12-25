// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D09FD0;
struct Object_143D09FD0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2E87];
    void* p2EA0;                        // 0x2EA0
    void* p2EA8;                        // 0x2EA8
};

void sub_0000000143D0A100(void*);   // 0x0000000143D0A100
void sub_0000000143D0A4B0(void*);   // 0x0000000143D0A4B0

// 0x0000000143D09FD0
void* sub_0000000143D09FD0(Object_143D09FD0* pArg1)
{
    sub_0000000143D0A100(pArg1);
    pArg1->p10 = 0;
    sub_0000000143D0A4B0(&pArg1->n18);
    pArg1->p2EA0 = 0;
    pArg1->p2EA8 = 0;
    return pArg1;
}
