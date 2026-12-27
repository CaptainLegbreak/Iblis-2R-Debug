// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143526B90;
struct Object_143527160;
struct Object_1435288D0;
struct Object_1435210F0;
struct Object_1435210F0_1;
struct Object_1435210F0
{
    int n00;                            // 0x00
};
struct Object_1435210F0_1
{
    int n00;                            // 0x00
};

void* sub_0000000143526B90(Object_143526B90*, int);   // 0x0000000143526B90
namespace BigBuffer {
int Count(Object_143527160*);   // 0x0000000143527160
// iblis: differs the caller takes 4 bytes
}
void* sub_00000001435277E0(void*);   // 0x00000001435277E0
namespace BigBuffer {
void Trim(Object_1435288D0*);   // 0x00000001435288D0
}

// 0x00000001435210F0
void sub_00000001435210F0(void* pArg1, Object_1435210F0_1* pArg2)
{
    BigBuffer::Trim((Object_1435288D0*)sub_00000001435277E0(pArg1));
    int nLocal1 = BigBuffer::Count((Object_143527160*)sub_00000001435277E0(pArg1)) - 1;
    int nLocal2 = ((Object_1435210F0*)sub_0000000143526B90((Object_143526B90*)sub_00000001435277E0(pArg1), nLocal1))->n00;
    int nLocal3 = 31;
    for (; nLocal3; --nLocal3)
    {
        if (nLocal2 & 1 << nLocal3)
        {
            break;
        }
    }
    pArg2->n00 = (int)(long long)(((long long)nLocal1 << 2) * 8 + 1 + (long long)nLocal3);
}
