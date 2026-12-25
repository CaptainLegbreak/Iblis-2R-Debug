// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B01260;
struct Object_140B01260_1;
struct Object_140B01260
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    void* p08;                          // 0x08
};
struct Object_140B01260_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_0000000140B018D0(void*, void*);   // 0x0000000140B018D0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B01260
void sub_0000000140B01260(Object_140B01260* pArg1)
{
    Object_140B01260_1* pLocal1 = (Object_140B01260_1*)pArg1->p08;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p08;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140B018D0(pLocal3, pLocal1);
        pLocal1 = (Object_140B01260_1*)pLocal2;
    }
    pArg1->n00 = 0;
}
