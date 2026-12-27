// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct pmHeapDesc;
struct pmHeapDesc
{
    unsigned char type;                     // 0x00
    unsigned char priority;                 // 0x01
    char _unk0x02[0x2];
    int alignment;                          // 0x04
    void* size;                             // 0x08
};

int sub_00000001432E9590(void*);   // 0x00000001432E9590
bool sub_00000001432E9820(void*);   // 0x00000001432E9820
void* sub_00000001432E9B90(void*);   // 0x00000001432E9B90
int sub_00000001432E9F20(unsigned int*);   // 0x00000001432E9F20

namespace pmPackedHeapDesc { void Unpack(void* pArg1, pmHeapDesc* desc); }

// 0x00000001432E9CF0
void pmPackedHeapDesc::Unpack(void* pArg1, pmHeapDesc* desc)
{
    desc->type = (unsigned char)sub_00000001432E9820(pArg1);
    desc->priority = (unsigned char)sub_00000001432E9F20((unsigned int*)pArg1);
    desc->alignment = sub_00000001432E9590(pArg1);
    desc->size = sub_00000001432E9B90(pArg1);
}
