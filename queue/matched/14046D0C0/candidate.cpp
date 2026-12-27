// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14046D0C0;
struct Object_14046D0C0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void sub_000000014046CFD0(void*);   // 0x000000014046CFD0
void sub_000000014046D180(void*);   // 0x000000014046D180
namespace _bcObjectPoolBase {
void _RawFree(void*, void*);   // 0x000000014379EF80
// iblis: differs this caller does not show the class behind the pointer
}

// 0x000000014046D0C0
void sub_000000014046D0C0(Object_14046D0C0* pArg1, void* pArg2)
{
    sub_000000014046CFD0(&pArg1->n98);
    _bcObjectPoolBase::_RawFree(pArg1, pArg2);
    sub_000000014046D180(&pArg1->n98);
}
