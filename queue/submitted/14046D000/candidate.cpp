// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14379EEC0_1;
struct Object_14046D000;
struct Object_14046D000
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

void sub_000000014046CFD0(void*);   // 0x000000014046CFD0
void sub_000000014046D180(void*);   // 0x000000014046D180
namespace _bcObjectPoolBase {
void* _RawAlloc(Object_14379EEC0_1*);   // 0x000000014379EEC0
}

// 0x000000014046D000
void* sub_000000014046D000(Object_14046D000* pArg1)
{
    sub_000000014046CFD0(&pArg1->n98);
    void* pLocal1 = _bcObjectPoolBase::_RawAlloc((Object_14379EEC0_1*)pArg1);
    sub_000000014046D180(&pArg1->n98);
    return pLocal1;
}
