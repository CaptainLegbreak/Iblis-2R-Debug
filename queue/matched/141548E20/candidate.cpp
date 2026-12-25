// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141548E20;
struct Object_141548E20
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void sub_0000000141548D50(void*, void*, unsigned char);   // 0x0000000141548D50
void* sub_0000000141548F30(void*);   // 0x0000000141548F30

// 0x0000000141548E20
void sub_0000000141548E20(Object_141548E20* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_141548E20*)(&pArg1->n30))
    {
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        void* pLocal3 = sub_0000000141548F30(pArg1);
        sub_0000000141548D50(pLocal3, pArg3, nLocal1);
    }
}
