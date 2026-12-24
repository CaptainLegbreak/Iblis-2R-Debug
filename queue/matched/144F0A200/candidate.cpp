// 0x0000000144F0A200  (D2R-only)
// D2R-only: allocates and constructs a 0x280-byte object for the given owner (constructor 0x141946760).
// Written from the disassembly.

typedef unsigned long long size_t;

void* operator new(size_t nSize);   // 0x00000001437D54F0

struct Object141945E30
{
    unsigned char aData[0x280];

    Object141945E30(void* pOwner);   // 0x0000000144F0AED0
};

// 0x0000000144F0A200
Object141945E30* sub_0000000144F0A200(void* pOwner)
{
    return new Object141945E30(pOwner);
}
