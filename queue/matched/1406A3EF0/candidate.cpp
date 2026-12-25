// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406A3EF0;
struct Object_1406A3EF0_1;
struct Object_1406A3EF0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1406A3EF0_1
{
    int _unk0x00[13];
};

void sub_00000001406A2D90(void*, void*, unsigned char);   // 0x00000001406A2D90
void sub_00000001406A3E90(void*);   // 0x00000001406A3E90

// 0x00000001406A3EF0
void sub_00000001406A3EF0(Object_1406A3EF0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001406A2D90(pArg1->p00, (Object_1406A3EF0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001406A3E90(pArg1);
}
