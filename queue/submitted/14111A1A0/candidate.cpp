// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14379F750;
struct Object_14111A1A0;
struct Object_14111A1A0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

void sub_000000014046CFD0(void*);   // 0x000000014046CFD0
void sub_000000014046D180(void*);   // 0x000000014046D180
namespace _bcObjectPoolBase {
void _GrowToSize(Object_14379F750*, unsigned int);   // 0x000000014379F080
}

// 0x000000014111A1A0
void sub_000000014111A1A0(Object_14111A1A0* pArg1, unsigned int nArg2)
{
    sub_000000014046CFD0(&pArg1->n98);
    _bcObjectPoolBase::_GrowToSize((Object_14379F750*)pArg1, nArg2);
    sub_000000014046D180(&pArg1->n98);
}
