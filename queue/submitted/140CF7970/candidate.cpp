struct Object_140CF7970
{
    void* p00;
    unsigned char n08;
};
struct Object_140CF9030_Arg2
{
    char _unk0x00[0x2838];
};

void* sub_0000000140600B90(void* pValue);   // 0x0000000140600B90
void* sub_0000000140CFE060(void* pThis);   // 0x0000000140CFE060
void* sub_0000000140CFDFA0(void* pThis);   // 0x0000000140CFDFA0
void* sub_0000000140CFDBF0(void* pValue);   // 0x0000000140CFDBF0
void* sub_0000000140CF9030(void* pArg1, Object_140CF9030_Arg2 tArg2);   // 0x0000000140CF9030
void sub_0000000140CFC090(void* pArg1);   // 0x0000000140CFC090
void sub_0000000140CFC030(void* pArg1);   // 0x0000000140CFC030

// 0x0000000140CF7970
void* sub_0000000140CF7970(Object_140CF7970* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = *(void**)sub_0000000140600B90(sub_0000000140CFE060(pArg4));
    void* pLocal1 = &pArg1->n08;
    sub_0000000140CF9030(pLocal1, *(Object_140CF9030_Arg2*)sub_0000000140CFDBF0(sub_0000000140CFDFA0(pArg5)));
    if (0)
        sub_0000000140CFC090(pArg4);
    if (0)
        sub_0000000140CFC030(pArg5);
    return pArg1;
}
