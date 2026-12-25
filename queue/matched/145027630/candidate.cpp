// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145027630;
struct Object_145027630
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

struct Function_14162B440
{
    ~Function_14162B440();   // 0x000000014162B440
    void* _unk0x00[1];
};
void sub_0000000144A75750(void*, void*);   // 0x0000000144A75750

// 0x0000000145027630
void sub_0000000145027630(Object_145027630* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nC0;
    sub_0000000144A75750(pLocal1, pArg2);
    ((Function_14162B440*)pArg2)->Function_14162B440::~Function_14162B440();
}
