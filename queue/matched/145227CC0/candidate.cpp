// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145227CC0;
struct Object_145227CC0_1;
struct Object_145227CC0_2;
struct Object_145227CC0
{
    char _unk0x00[0x288];
    Object_145227CC0_2* p288;           // 0x288
    char _unk0x290[0x30];
    unsigned char n2C0;                 // 0x2C0
};
struct Object_145227CC0_1
{
    Object_145227CC0* p00;              // 0x00
};
struct Object_145227CC0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void* sub_0000000143C60060(int, int);   // 0x0000000143C60060

// 0x0000000145227CC0
void sub_0000000145227CC0(Object_145227CC0_1* pArg1, unsigned char nArg2, unsigned short nArg3)
{
    if (nArg2)
    {
        pArg1->p00->n2C0 = nArg2;
        void* pLocal1 = &pArg1->p00->p288;
        ((void (*)(void*, unsigned short))pArg1->p00->p288->p08)(pLocal1, nArg3);
        return;
    }
    if (pArg1->p00->n2C0)
    {
        pArg1->p00->n2C0 = 0;
        void* pLocal2 = &pArg1->p00->p288;
        ((void (*)(void*, void*, void*))pArg1->p00->p288->p10)(pLocal2, sub_0000000143C60060(5, 18), (void*)"[INTERNAL] Unbound");
        return;
    }
    void* pLocal3 = &pArg1->p00->p288;
    ((void (*)(void*, void*, void*))pArg1->p00->p288->p10)(pLocal3, sub_0000000143C60060(5, 17), (void*)"[INTERNAL] Failed to bind to local port");
}
