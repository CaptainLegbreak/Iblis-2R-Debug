// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B9BAE0;
struct Object_143B9BE90;
struct Object_143B9C0C0;
struct Object_143B9C0C0_1;
struct Object_143B9C0C0_2;
struct Object_143B9C0C0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x5C];
};
struct Object_143B9C0C0
{
    char _unk0x00[0x46B8];
    Object_143B9C0C0_1 a46B8[3];
    char _unk0x47D8[0x48];
    unsigned int n4820;                 // 0x4820
    int n4824;                          // 0x4824
};
struct Object_143B9C0C0_2
{
    char _unk0x00[0x4820];
    int n4820;                          // 0x4820
};

extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000143B98930(void*);   // 0x0000000143B98930
void sub_0000000143B9BAE0(Object_143B9BAE0*);   // 0x0000000143B9BAE0
int sub_0000000143B9BBF0(void*, void*);   // 0x0000000143B9BBF0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143B9BE90(Object_143B9BE90*, int);   // 0x0000000143B9BE90

extern unsigned char g_00000001484178C0[];   // 0x00000001484178C0

// 0x0000000143B9C0C0
int sub_0000000143B9C0C0(Object_143B9C0C0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, void* pArg7)
{
    if (pArg1->n4824 < 16)
    {
        sub_0000000143B9BAE0((Object_143B9BAE0*)pArg1);
    }
    int nLocal1 = sub_0000000143B9BBF0(pArg1, pArg3);
    if (nLocal1 < 0)
    {
        return sub_0000000143B98930((void*)"bad huffman code");
    }
    memset(pArg2, 0, 128);
    int nLocal2 = nLocal1 ? sub_0000000143B9BE90((Object_143B9BE90*)pArg1, nLocal1) : 0;
    int nLocal3 = pArg1->a46B8[nArg6].n00 + nLocal2;
    pArg1->a46B8[nArg6].n00 = nLocal3;
    ((unsigned short*)pArg2)[0] = (unsigned short)(nLocal3 * ((unsigned short*)pArg7)[0]);
    int nLocal4 = 1;
    do
    {
        if (pArg1->n4824 < 16)
        {
            sub_0000000143B9BAE0((Object_143B9BAE0*)pArg1);
        }
        int nLocal5 = pArg1->n4820 >> 23 & 511;
        int nLocal6 = (short)((unsigned short*)pArg5)[nLocal5];
        int nLocal7;
        unsigned int nLocal10;
        if (nLocal6)
        {
            nLocal4 += nLocal6 >> 4 & 15;
            nLocal7 = nLocal6 & 15;
            pArg1->n4820 = ((Object_143B9C0C0_2*)((Object_143B9C0C0_2*)pArg1))->n4820 << nLocal7;
            pArg1->n4824 -= nLocal7;
            unsigned int nLocal9 = g_00000001484178C0[nLocal4];
            ++nLocal4;
            nLocal10 = nLocal9;
            ((unsigned short*)pArg2)[nLocal10] = (unsigned short)((nLocal6 >> 8) * ((unsigned short*)pArg7)[nLocal10]);
            continue;
        }
        int nLocal11 = sub_0000000143B9BBF0(pArg1, pArg4);
        if (nLocal11 < 0)
        {
            return sub_0000000143B98930((void*)"bad huffman code");
        }
        nLocal7 = nLocal11 & 15;
        nLocal6 = nLocal11 >> 4;
        if (!nLocal7)
        {
            if (nLocal11 != 240)
            {
                break;
            }
            nLocal4 += 16;
            continue;
        }
        nLocal4 += nLocal6;
        unsigned int nLocal12 = g_00000001484178C0[nLocal4];
        ++nLocal4;
        nLocal10 = nLocal12;
        ((unsigned short*)pArg2)[nLocal10] = (unsigned short)(sub_0000000143B9BE90((Object_143B9BE90*)pArg1, nLocal7) * ((unsigned short*)pArg7)[nLocal10]);
    } while (nLocal4 < 64);
    return 1;
}
