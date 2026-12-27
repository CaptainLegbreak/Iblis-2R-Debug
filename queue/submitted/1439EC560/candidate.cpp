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
int LZ4_read32(void*);   // 0x00000001439EBE20
void* sub_00000001439EBE50(void*);   // 0x00000001439EBE50
void* LZ4_NbCommonBytes(void*);   // 0x00000001439EC4C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001439EC560
unsigned long long sub_00000001439EC560(unsigned long long pIn, Object_1439EC560_1* pMatch, void* pInLimit)
{
    void* pLocal1 = (void*)pIn;
    if (((void*)pIn < (char*)pInLimit - 7) != false)
    {
        void* pLocal3 = (void*)((long long)sub_00000001439EBE50(pMatch) ^ (long long)sub_00000001439EBE50((void*)pIn));
        if (!pLocal3)
        {
            pIn += 8;
            pMatch = (Object_1439EC560_1*)(&pMatch->n08);
        }
        else
        {
            return (unsigned long long)LZ4_NbCommonBytes(pLocal3);
        }
    }
    while (((void*)pIn < (char*)pInLimit - 7) != false)
    {
        void* diff = (void*)((long long)sub_00000001439EBE50(pMatch) ^ (long long)sub_00000001439EBE50((void*)pIn));
        if (!diff)
        {
            pIn += 8;
            pMatch = (Object_1439EC560_1*)(&pMatch->n08);
            continue;
        }
        pIn += (unsigned int)LZ4_NbCommonBytes(diff);
        return pIn - (long long)pLocal1;
    }
    if (true && (void*)pIn < (char*)pInLimit - 3)
    {
        if (LZ4_read32(pMatch) == LZ4_read32((void*)pIn))
        {
            pIn += 4;
            pMatch = (Object_1439EC560_1*)(&pMatch->n04);
        }
    }
    if ((void*)pIn < (char*)pInLimit - 1)
    {
        if (sub_00000001439EBDF0(pMatch) == sub_00000001439EBDF0((void*)pIn))
        {
            pIn += 2;
            pMatch = (Object_1439EC560_1*)(&pMatch->n02);
        }
    }
    if ((void*)pIn < pInLimit && pMatch->n00 == ((Object_1439EC560*)pIn)->n00)
    {
        ++pIn;
    }
    return pIn - (long long)pLocal1;
}
