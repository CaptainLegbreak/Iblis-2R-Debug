// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439EC560;
struct Object_1439EC560_1;
struct Object_1439EC560
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_1439EC560_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};

unsigned short sub_00000001439EBDF0(void*);   // 0x00000001439EBDF0
// iblis: differs the result is used here as unsigned short
int sub_00000001439EBE20(void*);   // 0x00000001439EBE20
void* sub_00000001439EBE50(void*);   // 0x00000001439EBE50
void* sub_00000001439EC4C0(void*);   // 0x00000001439EC4C0

// 0x00000001439EC560
unsigned long long sub_00000001439EC560(unsigned long long nArg1, Object_1439EC560_1* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)nArg1;
    if (((void*)nArg1 < (char*)pArg3 - 7) != false)
    {
        void* pLocal3 = (void*)((long long)sub_00000001439EBE50(pArg2) ^ (long long)sub_00000001439EBE50((void*)nArg1));
        if (!pLocal3)
        {
            nArg1 += 8;
            pArg2 = (Object_1439EC560_1*)(&pArg2->n08);
        }
        else
        {
            return (unsigned long long)sub_00000001439EC4C0(pLocal3);
        }
    }
    while (((void*)nArg1 < (char*)pArg3 - 7) != false)
    {
        void* pLocal5 = (void*)((long long)sub_00000001439EBE50(pArg2) ^ (long long)sub_00000001439EBE50((void*)nArg1));
        if (!pLocal5)
        {
            nArg1 += 8;
            pArg2 = (Object_1439EC560_1*)(&pArg2->n08);
            continue;
        }
        nArg1 += (unsigned int)sub_00000001439EC4C0(pLocal5);
        return nArg1 - (long long)pLocal1;
    }
    if (true && (void*)nArg1 < (char*)pArg3 - 3)
    {
        if (sub_00000001439EBE20(pArg2) == sub_00000001439EBE20((void*)nArg1))
        {
            nArg1 += 4;
            pArg2 = (Object_1439EC560_1*)(&pArg2->n04);
        }
    }
    if ((void*)nArg1 < (char*)pArg3 - 1)
    {
        if (sub_00000001439EBDF0(pArg2) == sub_00000001439EBDF0((void*)nArg1))
        {
            nArg1 += 2;
            pArg2 = (Object_1439EC560_1*)(&pArg2->n02);
        }
    }
    if ((void*)nArg1 < pArg3 && pArg2->n00 == ((Object_1439EC560*)nArg1)->n00)
    {
        ++nArg1;
    }
    return nArg1 - (long long)pLocal1;
}
