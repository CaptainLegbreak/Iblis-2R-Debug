// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_145A537C0;
struct Object_145A537C0_1;
struct Object_145A537C0_2;
struct Object_145A537C0_3;
struct Object_145A537C0_4;
struct Object_145A537C0
{
    unsigned long long n00;             // 0x00
};
struct Object_145A537C0_1
{
    void* _unk0x00[5];
};
struct Object_145A537C0_2
{
    int n00;                            // 0x00
};
struct Object_145A537C0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_145A537C0_4
{
    long long _unk0x00[5];
};

bool sub_0000000145A53A00(void*, void*, void*, void*);   // 0x0000000145A53A00
// iblis: differs the result is used here as bool
struct Value_145A537C0_1
{
    ~Value_145A537C0_1();   // 0x0000000140886B70
    char _unk0x00[0x28];
};
Value_145A537C0_1 String_00000001407529B0(void*);   // 0x0000000140885AA0
// iblis: differs the object is seen here through a placeholder type of this unit

// iblis: differs the result is used here

// 0x0000000145A537C0
unsigned char sub_0000000145A537C0(void* pArg1, void* pArg2, Object_145A537C0* pArg3, void* pArg4, Object_145A537C0_2* pArg5)
{
    if ((long long)((char*)pArg4 - pArg3->n00) < 4)
    {
        void* pLocal1 = (void*)pArg3->n00;
        Value_145A537C0_1 tLocal2 = String_00000001407529B0((void*)"Bad unicode escape sequence in string: four digits expected.");
        return (unsigned char)sub_0000000145A53A00(pArg1, &tLocal2, pArg2, pLocal1);
    }
    pArg5->n00 = 0;
    int nLocal4 = 0;
    for (; nLocal4 < 4; ++nLocal4)
    {
        unsigned char nLocal5 = ((Object_145A537C0_3*)pArg3->n00)->n00;
        ++pArg3->n00;
        char nLocal6 = (char)nLocal5;
        pArg5->n00 *= 16;
        if (nLocal6 >= 48 && nLocal6 <= 57)
        {
            pArg5->n00 = nLocal6 + pArg5->n00 - 48;
        }
        else
        {
            if (nLocal6 >= 97 && nLocal6 <= 102)
            {
                pArg5->n00 = nLocal6 + pArg5->n00 - 87;
            }
            else
            {
                if (nLocal6 >= 65 && nLocal6 <= 70)
                {
                    pArg5->n00 = nLocal6 + pArg5->n00 - 55;
                }
                else
                {
                    void* pLocal7 = (void*)pArg3->n00;
                    Value_145A537C0_1 tLocal8 = String_00000001407529B0((void*)"Bad unicode escape sequence in string: hexadecimal digit expected.");
                    return (unsigned char)sub_0000000145A53A00(pArg1, &tLocal8, pArg2, pLocal7);
                }
            }
        }
    }
    return 1;
}
