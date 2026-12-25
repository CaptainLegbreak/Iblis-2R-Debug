// The code of 0x0000000143451B30 with other addresses and constants; the names are placeholders.
struct Object_143427990;
struct Object_143427990
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};


// 0x0000000143427990
void* sub_0000000143427990(Object_143427990* pArg1, int nArg2)
{
    return nArg2 >= 0 && nArg2 < pArg1->n08 ? (void*)((long long*)pArg1->p10)[nArg2] : 0;
}
