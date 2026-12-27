// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434E9670;
struct Object_1434E9670
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    unsigned char a20[1];
};

int sub_00000001434EB180(void*);   // 0x00000001434EB180

namespace SFileStream { void close(Object_1434E9670* pArg1); }

// 0x00000001434E9670
void SFileStream::close(Object_1434E9670* pArg1)
{
    if (pArg1->p18)
    {
        sub_00000001434EB180(pArg1->p18);
        pArg1->p18 = 0;
        pArg1->a20[0] = 0;
    }
}
