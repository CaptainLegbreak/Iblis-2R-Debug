// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CAAAA0;
struct Object_143CAAAA0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
};

void sub_0000000143CA62E0(void*);   // 0x0000000143CA62E0

// 0x0000000143CAAAA0
void* sub_0000000143CAAAA0(Object_143CAAAA0* pArg1, void* pArg2)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    sub_0000000143CA62E0(&pArg1->n10);
    pArg1->p18 = pArg2;
    return pArg1;
}
