// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E102E0;
struct Object_143E102E0_1;
struct Object_143E102E0
{
    void* p00;                          // 0x00
};
struct Object_143E102E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};

void* sub_0000000143E118D0(void*);   // 0x0000000143E118D0
void sub_0000000143E11960(void*, void*);   // 0x0000000143E11960
void sub_0000000143E11A10(void*, void*);   // 0x0000000143E11A10

// 0x0000000143E102E0
void sub_0000000143E102E0(Object_143E102E0* pArg1, Object_143E102E0_1* pArg2)
{
    void* pLocal1 = sub_0000000143E118D0(pArg1->p00);
    if (pLocal1)
    {
        sub_0000000143E11A10(pLocal1, &pArg2->n00);
        sub_0000000143E11960(pLocal1, &pArg2->n28);
    }
}
