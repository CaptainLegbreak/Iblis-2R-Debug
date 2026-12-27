struct Element_140ABCA00
{
    char aData[0x3C];
};
struct Vector_140ABCA00
{
    Element_140ABCA00* m_data;          // 0x00
    unsigned long long m_size;          // 0x08
    Element_140ABCA00& operator[](unsigned long long n);   // 0x0000000140ABCA00
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1078];
    Vector_140ABCA00 n1078;             // 0x1078
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140AD1F90(void*);   // 0x0000000140AD1F90

// 0x0000000140A8ECC0
Element_140ABCA00* DATATBLS_GetSuperUniquesTxtRecord(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if ((unsigned long long)(long long)nArg2 >= (unsigned long long)sub_0000000140AD1F90(&pLocal1->n1078))
        return 0;
    Vector_140ABCA00* pLocal2 = &pLocal1->n1078;
    return &pLocal2->operator[]((unsigned long long)(long long)nArg2);
}
