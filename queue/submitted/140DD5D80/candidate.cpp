// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DD5D80;
struct Object_140DD5D80_1;
struct Object_140DD5D80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_140DD5D80_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140B33E40(void*);   // 0x0000000140B33E40
void sub_0000000140B346C0(void*, void*);   // 0x0000000140B346C0

// 0x0000000140DD5D80
void* sub_0000000140DD5D80(Object_140DD5D80* pArg1, Object_140DD5D80_1* pArg2)
{
    pArg1->n18 = pArg2->n18;
    if (pArg1->n18)
    {
        void* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)24, &pArg1->n00);
        void* pLocal3 = sub_0000000140B33E40(pLocal1);
        sub_0000000140B346C0(pLocal2, pLocal3);
    }
    return pArg1;
}
