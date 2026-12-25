// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407BC9C0;
struct Object_1408AF210;
struct Object_143FE8C00;
struct Object_143FE8C00_1;
struct Object_143FE8C00_1
{
    char _unk0x00[0x58];
    bool b58;                               // 0x58
};
struct Object_143FE8C00
{
    char _unk0x00[0x170];
    Object_1408AF210* p170;                 // 0x170
};

void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
int sub_0000000141600A00(void*);   // 0x0000000141600A00

// 0x0000000143FE8C00
void sub_0000000143FE8C00(Object_143FE8C00** pArg1, unsigned char nArg2)
{
    for (int nLocal1 = 0; nLocal1 < sub_00000001408AF210((*pArg1)->p170); ++nLocal1)
    {
        Object_1408AF210* pLocal2 = (*pArg1)->p170;
        void* pLocal3 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal2, nLocal1);
        if (pLocal3)
            ((Object_143FE8C00_1*)sub_00000001406A3DB0(pLocal3))->b58 = nLocal1 == sub_0000000141600A00((*pArg1)->p170) - 1 && nArg2;
    }
}
