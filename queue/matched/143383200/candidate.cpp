// 0x0000000143383200  Source/Packages/prism/runtime/src/api/dx12/dx12_backend.cpp

struct Object_143383200;
struct Object_143383200
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Entry_143383200;
struct Entry_143383200
{
    char _unk0x00[0x20];
    unsigned int n20;                       // 0x20
};
struct RecordSizes
{
    int offset;                             // 0x00
    int stride;                             // 0x04
    int count;                              // 0x08
};
struct Object_140547730
{
    unsigned int n00;                       // 0x00
};
struct Object_140547730_1
{
    unsigned int n00;                       // 0x00
};

void* sub_0000000140547730(Object_140547730* pArg1, Object_140547730_1* pArg2);   // 0x0000000140547730
int bcAlignUp(int nArg1, int nArg2);   // 0x00000001410173A0

// 0x0000000143383200
void sub_0000000143383200(Object_143383200** pArg1, RecordSizes* recordSizes, Entry_143383200** records, unsigned int count)
{
    unsigned int nMax = 0;
    for (unsigned int nIndex = 0; nIndex < count; ++nIndex)
    {
        unsigned int nSize = 0x20;
        if (records[nIndex])
        {
            Entry_143383200* pEntry = records[nIndex];
            nSize += pEntry->n20 * sizeof(void*);
        }
        nMax = *(unsigned int*)sub_0000000140547730((Object_140547730*)&nMax, (Object_140547730_1*)&nSize);
    }
    recordSizes->offset = bcAlignUp((*pArg1)->n30, 0x40);
    recordSizes->stride = bcAlignUp(nMax, 0x20);
    recordSizes->count = count;
    (*pArg1)->n30 = (*pArg1)->n30 + (recordSizes->offset + recordSizes->stride * recordSizes->count);
}
