// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452FAFE0;
struct Object_1452FAFE0_1;
struct Object_1452FAFE0
{
    Object_1452FAFE0_1* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1452FAFE0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

void clear_14088A830(void*, int, unsigned char);   // 0x000000014088A830
// iblis: differs a member of the C++ library whose name can't be written here
void setstate_14088C740(void*, int, unsigned char);   // 0x000000014088C740
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_00000001452FAF10(void*, void*, int, int);   // 0x00000001452FAF10

// 0x00000001452FAFE0
void sub_00000001452FAFE0(Object_1452FAFE0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = &pArg1->n08;
    if (sub_00000001452FAF10(pLocal1, pArg2, nArg3 | 2, nArg4))
    {
        void* pLocal2 = &((char*)pArg1)[pArg1->p00->n04];
        clear_14088A830(pLocal2, 0, 0);
        return;
    }
    void* pLocal3 = &((char*)pArg1)[pArg1->p00->n04];
    setstate_14088C740(pLocal3, 2, 0);
}
