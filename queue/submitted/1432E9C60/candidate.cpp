// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct pmBufferDesc;
struct pmBufferDesc
{
    unsigned char heapType;                 // 0x00
    char _unk0x01[0x3];
    int usage;                              // 0x04
    int flags;                              // 0x08
    int size;                               // 0x0C
    int stride;                             // 0x10
};

int sub_00000001432E96F0(unsigned int*);   // 0x00000001432E96F0
int sub_00000001432E9800(int*);   // 0x00000001432E9800
int sub_00000001432E9B70(void*);   // 0x00000001432E9B70
namespace pmPackedBufferDesc {
int Stride(unsigned int*);   // 0x00000001432E9BB0
}
int sub_00000001432E9F00(unsigned int*);   // 0x00000001432E9F00

namespace pmPackedBufferDesc { void Unpack(void* pArg1, pmBufferDesc* desc); }

// 0x00000001432E9C60
void pmPackedBufferDesc::Unpack(void* pArg1, pmBufferDesc* desc)
{
    desc->heapType = (unsigned char)sub_00000001432E9800((int*)pArg1);
    desc->usage = sub_00000001432E9F00((unsigned int*)pArg1);
    desc->flags = sub_00000001432E96F0((unsigned int*)pArg1);
    desc->size = sub_00000001432E9B70(pArg1);
    desc->stride = pmPackedBufferDesc::Stride((unsigned int*)pArg1);
}
