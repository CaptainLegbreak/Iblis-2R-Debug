// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A1730;
struct Object_1437A1730
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    void* p28;                          // 0x28
};

namespace _bcObjectPoolListLink { 
void* _bcObjectPoolListLink(void*);   // 0x00000001437A17E0
}

// 0x00000001437A1730
void* sub_00000001437A1730(Object_1437A1730* pArg1, int objectSize, void* allocation, unsigned int blockSize)
{
    _bcObjectPoolListLink::_bcObjectPoolListLink(&pArg1->n00);
    pArg1->p10 = 0;
    pArg1->n18 = blockSize;
    pArg1->n1C = objectSize;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->p28 = allocation;
    pArg1->n20 = blockSize / (unsigned int)objectSize;
    return pArg1;
}
