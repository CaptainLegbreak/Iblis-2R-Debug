// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_145A53560;
struct Object_145A53560_1;
struct Object_145A53560_2;
struct Object_145A53560_3;
struct Object_145A53560_4;
struct Object_145A53560
{
    unsigned int n00;                   // 0x00
};
struct Object_145A53560_1
{
    unsigned long long n00;             // 0x00
};
struct Object_145A53560_2
{
    void* _unk0x00[5];
};
struct Object_145A53560_3
{
    char n00;                           // 0x00
};
struct Object_145A53560_4
{
    long long _unk0x00[5];
};

bool sub_0000000145A537C0(void*, void*, void*, void*, void*);   // 0x0000000145A537C0
bool sub_0000000145A53A00(void*, void*, void*, void*);   // 0x0000000145A53A00
// iblis: differs the result is used here as bool
struct Value_145A53560_1
{
    ~Value_145A53560_1();   // 0x0000000140886B70
    char _unk0x00[0x28];
};
Value_145A53560_1 String_00000001407529B0(void*);   // 0x0000000140885AA0
// iblis: differs the object is seen here through a placeholder type of this unit

// iblis: differs the result is used here

// 0x0000000145A53560
unsigned char sub_0000000145A53560(void* pArg1, void* pArg2, Object_145A53560_1* pArg3, void* pArg4, Object_145A53560* pArg5)
{
    if (!sub_0000000145A537C0(pArg1, pArg2, pArg3, pArg4, pArg5))
    {
        return 0;
    }
    if (pArg5->n00 >= 0xD800 && pArg5->n00 <= 0xDBFF)
    {
        if ((long long)((char*)pArg4 - pArg3->n00) < 6)
        {
            void* pLocal1 = (void*)pArg3->n00;
            Value_145A53560_1 tLocal2 = String_00000001407529B0((void*)"additional six characters expected to parse unicode surrogate pair.");
            return (unsigned char)sub_0000000145A53A00(pArg1, &tLocal2, pArg2, pLocal1);
        }
        int nLocal4 = ((Object_145A53560_3*)pArg3->n00)->n00;
        ++pArg3->n00;
        int nLocal5;
        if (nLocal4 == 92 && (nLocal5 = ((Object_145A53560_3*)pArg3->n00)->n00, ++pArg3->n00, nLocal5 == 117))
        {
            int nLocal6;
            if (sub_0000000145A537C0(pArg1, pArg2, pArg3, pArg4, &nLocal6))
            {
                pArg5->n00 = ((pArg5->n00 & 1023) << 10) + (nLocal6 & 1023) + 0x10000;
            }
            else
            {
                return 0;
            }
        }
        else
        {
            void* pLocal7 = (void*)pArg3->n00;
            Value_145A53560_1 tLocal8 = String_00000001407529B0((void*)"expecting another \\u token to begin the second half of a unicode surrogate pair");
            return (unsigned char)sub_0000000145A53A00(pArg1, &tLocal8, pArg2, pLocal7);
        }
    }
    return 1;
}
