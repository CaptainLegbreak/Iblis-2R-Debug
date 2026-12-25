// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435CC3D0;
struct Object_1435CC3D0
{
    unsigned char n00;                  // 0x00
};


// 0x00000001435CC3D0
void sub_00000001435CC3D0(void* pArg1, unsigned int nArg2)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        ((Object_1435CC3D0*)((char*)pArg1 + nLocal1))->n00 ^= (unsigned char)(nArg2 >> (nLocal1 << 3));
    }
}
