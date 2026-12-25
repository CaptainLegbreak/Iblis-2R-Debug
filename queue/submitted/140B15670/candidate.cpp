// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B15670;
struct Object_140B15670
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};

void* sub_0000000140B16D90(void*);   // 0x0000000140B16D90
int sub_0000000140B18B20(void*);   // 0x0000000140B18B20
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B15670
void sub_0000000140B15670(Object_140B15670* pArg1)
{
    void* pLocal1 = sub_0000000140B16D90(&pArg1->n00);
    memset(pLocal1, 255, 491);
    pArg1->p28 = pLocal1;
    pArg1->n20 = 0;
    pArg1->n30 = sub_0000000140B18B20(&pArg1->n00) - 1;
}
