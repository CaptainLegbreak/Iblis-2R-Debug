// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BA99D0;
struct Object_143B94380;
struct Object_143B94380
{
    void* p00;                          // 0x00
    void* _unk0x08[5];
};

void* sub_0000000143BA99D0(Object_143BA99D0*, int*, int*, int*, int, int*);   // 0x0000000143BA99D0

// 0x0000000143B94380
void* sub_0000000143B94380(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    Object_143B94380 tLocal1;
    tLocal1.p00 = pArg1;
    return sub_0000000143BA99D0((Object_143BA99D0*)(&tLocal1), (int*)pArg2, (int*)pArg3, (int*)pArg4, nArg5, (int*)pArg6);
}
