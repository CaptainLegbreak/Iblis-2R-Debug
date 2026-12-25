// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145020CF0;
struct Object_145020CF0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000144FCBC40(void*, void*, void*, void*);   // 0x0000000144FCBC40
void* sub_0000000144FEF1E0(void*);   // 0x0000000144FEF1E0
void* sub_0000000144FEF1F0(void*);   // 0x0000000144FEF1F0
void* sub_0000000144FEFA80(void*);   // 0x0000000144FEFA80
void* sub_0000000145023DE0(void*);   // 0x0000000145023DE0

// 0x0000000145020CF0
void sub_0000000145020CF0(Object_145020CF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000145023DE0(&pArg1->n08);
    void* pLocal2 = sub_0000000144FEF1E0(pArg4);
    void* pLocal3 = sub_0000000144FEF1F0(pArg3);
    void* pLocal4 = sub_0000000144FEFA80(pArg2);
    sub_0000000144FCBC40(pLocal1, pLocal4, pLocal3, pLocal2);
}
