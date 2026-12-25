// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A77CD0;
struct Object_144A77CD0
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x5F];
    unsigned char nC0;                  // 0xC0
};

void sub_0000000144A6A360(void*, void*, void*);   // 0x0000000144A6A360
int sub_0000000144A857C0(void*);   // 0x0000000144A857C0
void* sub_0000000144A85C70(void*);   // 0x0000000144A85C70
void* sub_0000000144B01D10(void*, void*);   // 0x0000000144B01D10

// 0x0000000144A77CD0
void sub_0000000144A77CD0(Object_144A77CD0* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000144A857C0(pArg3))
    {
        void* pLocal1 = &pArg1->nC0;
        sub_0000000144B01D10(pLocal1, sub_0000000144A85C70(pArg3));
    }
    void* pLocal2 = &pArg1->n60;
    sub_0000000144A6A360(pLocal2, pArg2, pArg3);
}
