// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432E9C60;
struct Object_1432E9C60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};

int sub_00000001432E96F0(unsigned int*);   // 0x00000001432E96F0
int sub_00000001432E9800(int*);   // 0x00000001432E9800
int sub_00000001432E9B70(void*);   // 0x00000001432E9B70
namespace pmPackedBufferDesc {
int Stride(unsigned int*);   // 0x00000001432E9BB0
}
int sub_00000001432E9F00(unsigned int*);   // 0x00000001432E9F00

namespace pmPackedBufferDesc { void Unpack(void* pArg1, Object_1432E9C60* desc); }

// 0x00000001432E9C60
void pmPackedBufferDesc::Unpack(void* pArg1, Object_1432E9C60* desc)
{
    desc->n00 = (unsigned char)sub_00000001432E9800((int*)pArg1);
    desc->n04 = sub_00000001432E9F00((unsigned int*)pArg1);
    desc->n08 = sub_00000001432E96F0((unsigned int*)pArg1);
    desc->n0C = sub_00000001432E9B70(pArg1);
    desc->n10 = pmPackedBufferDesc::Stride((unsigned int*)pArg1);
}
