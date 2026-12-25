// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AAFF30;
struct Object_144AAFF30_1;
struct Object_144AAFF30
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_144AAFF30_1
{
    void* _unk0x00[2];
};

bool sub_0000000144AB2D20(void*, void*);   // 0x0000000144AB2D20
void* sub_0000000144AB6560(void*, void*);   // 0x0000000144AB6560
void* sub_0000000144AB65F0(void*, void*, void*);   // 0x0000000144AB65F0
void sub_0000000144AB6710(void*, void*, void*);   // 0x0000000144AB6710

// 0x0000000144AAFF30
void* sub_0000000144AAFF30(Object_144AAFF30* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n60;
    void* pLocal2;
    sub_0000000144AB6710(pLocal1, &pLocal2, &pArg2);
    void* pLocal3 = &pArg1->n60;
    void* pLocal4;
    if (sub_0000000144AB2D20(&pLocal2, sub_0000000144AB6560(pLocal3, &pLocal4)))
    {
        void* pLocal5 = &pArg1->n60;
        void* pLocal6 = pLocal2;
        Object_144AAFF30_1 tLocal7;
        return sub_0000000144AB65F0(pLocal5, &tLocal7, pLocal6);
    }
}
