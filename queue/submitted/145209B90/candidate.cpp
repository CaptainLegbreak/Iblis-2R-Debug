// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145209B90;
struct Object_145209B90
{
    void* _unk0x00[4];
};

void* Array_14107D940(void*);   // 0x0000000140335450
void sub_0000000143C66670(void*);   // 0x0000000143C66670
void sub_00000001452152C0(void*, void*);   // 0x00000001452152C0

// 0x0000000145209B90
void sub_0000000145209B90(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_145209B90 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = Array_14107D940(pLocal1);
    sub_00000001452152C0(pArg4, pLocal3);
    sub_0000000143C66670(pArg4);
}
