// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C741C0;
struct Object_143C741C0_1;
struct Object_143C741C0
{
    unsigned int n00;                   // 0x00
};
struct Object_143C741C0_1
{
    long long _unk0x00[2];
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void* sub_0000000140600F40(void*, void*);   // 0x0000000140600F40
void sub_0000000140601330(void*, void*);   // 0x0000000140601330

// 0x0000000143C741C0
void* sub_0000000143C741C0(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)(unsigned long long)((Object_143C741C0*)sub_0000000140344420(pArg2))->n00;
    Object_143C741C0_1 tLocal3;
    void* pLocal2 = sub_0000000140600F40(&tLocal3, &pLocal1);
    sub_0000000140601330(pLocal2, pArg1);
    sub_00000001404B6510(&tLocal3);
    return pArg1;
}
